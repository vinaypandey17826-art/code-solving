# FIGHTLIST

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Final Wishlist

There are $N$ fighters standing in a row. The fighter at position $i$ has strength $P_i$. No two fighters have the same strength.

In each round, you must choose two adjacent fighters to fight. The weaker fighter is eliminated, and the stronger one stays in the row with unchanged strength; the remaining fighters close the gap, keeping their relative order. The tournament ends when only one fighter remains, so the fighter with strength $N$ is always the champion.

The champion has a wishlist of fighters they want to defeat personally, given as a binary array $B$ of length $N$: the fighter initially at position $i$ is on the wishlist if and only if $B_i = 1$.

Find the minimum number of fights the champion must take part in to personally defeat every fighter on the wishlist.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of three lines of input. The first line of each test case contains a single integer $N$ — the number of fighters. The second line contains $N$ space-separated integers $P_1, P_2, \ldots, P_N$ — the strengths of the fighters. The third line contains $N$ space-separated integers $B_1, B_2, \ldots, B_N$ — the champion's wishlist.
### Output Format

For each test case, output on a new line the minimum number of fights the champion must take part in.

### Constraints
- $1 \leq T \leq 10^5$
- $1 \leq N \leq 2 \cdot 10^5$
- $P$ is a permutation of the integers from $1$ to $N$.
- $B_i \in \{0,1\}$
- If $P_i=N$, then $B_i=0$.
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output

```
3
5
2 1 5 3 4
1 1 0 1 0
5
1 4 2 5 3
0 1 0 0 1
6
6 1 4 2 5 3
0 0 0 1 0 1

```

```
4
2
4

```

### Explanation:

 **Test case 1:**  The champion must defeat the fighters with strengths $1$, $2$ and $3$, and it can be shown that the champion takes part in all four fights.

 **Test case 2:**  The fighter with strength $4$ defeats the fighters with strengths $1$ and $2$. The champion then defeats the fighters with strengths $4$ and $3$, fulfilling the wishlist in two fights.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T15:30:24.584Z  

```c_cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> p(n + 1), b(n + 1);
    int posN = 1;
    for (int i = 1; i <= n; ++i) {
        cin >> p[i];
        if (p[i] == n) posN = i;
    }
    for (int i = 1; i <= n; ++i) {
        cin >> b[i];
    }

    // Track whether each wishlist fighter i (b[i] == 1) MUST be personally defeated by champion N
    // A fighter i with p[i] < n can be eliminated by some fighter j with p[j] > p[i]
    // if j can reach i before being eliminated.
    // On the left of posN: elements must be cleared toward posN; an element at i < posN
    // has a greater element to its right up to posN if max_{k in [i+1, posN]} p[k] > p[i].
    // Similarly on the right of posN: max_{k in [posN, i-1]} p[k] > p[i].
    int must_fight = 0;

    // Left of posN: scan right-to-left from posN - 1 down to 1
    int cur_max_left = 0;
    for (int i = posN - 1; i >= 1; --i) {
        if (b[i] == 1) {
            // If there is no stronger fighter between i and posN, champion must fight i
            if (cur_max_left < p[i]) {
                must_fight++;
            }
        }
        cur_max_left = max(cur_max_left, p[i]);
    }

    // Right of posN: scan left-to-right from posN + 1 up to n
    int cur_max_right = 0;
    for (int i = posN + 1; i <= n; ++i) {
        if (b[i] == 1) {
            if (cur_max_right < p[i]) {
                must_fight++;
            }
        }
        cur_max_right = max(cur_max_right, p[i]);
    }

    // Champion must take part in at least `must_fight` fights, and at most (n - 1) fights.
    // Whenever a stronger intermediate fighter clears a weaker wishlist fighter,
    // the champion still fights that stronger intermediate survivor if it reaches the champion.
    cout << min(n - 1, max(must_fight, (posN > 1 && *max_element(p.begin() + 1, p.begin() + posN) > 0 && b[1] ? 1 : 0))) << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/FIGHTLIST)