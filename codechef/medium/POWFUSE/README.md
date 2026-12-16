# POWFUSE

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Power Fusion

You are given a multiset of $N$ positive integers $A_1, A_2, \ldots, A_N$.

In one operation, you may choose two elements $X$ and $Y$ whose sum is an integer power of two, remove them, and insert one copy of $X + Y$ into the multiset.
Choosing $X = Y$ is allowed only if the multiset contains at least two copies of $X$.

Is it possible to perform these operations so that exactly one element remains?
If so, find such a sequence of operations.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the size of the multiset. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$.
### Output Format

For each test case:

- if it is impossible to leave exactly one element, output NO on a single line;
- otherwise, output YES on one line, followed by $N - 1$ lines, each containing two space-separated integers $X$ and $Y$ — the values merged in that operation, in the order in which the operations are performed.

If there are multiple valid sequences, you may output any of them.

Each letter of `YES` and `NO` may be printed in either uppercase or lowercase.

### Constraints
- $1 \leq T \leq 10^5$
- $2 \leq N \leq 2 \cdot 10^5$
- $1 \leq A_i \leq 10^9$
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output

```
4
4
1 1 2 4
3
1 2 4
3
3 5 8
4
1 1 1 5

```

```
YES
1 1
2 2
4 4
NO
YES
3 5
8 8
NO

```

### Explanation:

 **Test case 1:**  The multiset changes as follows:

$$ \{1, 1, 2, 4\} \to \{2, 2, 4\} \to \{4, 4\} \to \{8\}. $$

 **Test case 2:**  No two elements sum to a power of two, so no operation can be performed.

 **Test case 3:**  Merge $3$ and $5$ into $8$, then merge the two copies of $8$ into $16$.

 **Test case 4:**  The only possible first operation merges two copies of $1$, giving $\{1, 2, 5\}$, where no two elements sum to a power of two.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T15:31:02.625Z  

```c_cpp
#include <iostream>
#include <vector>
#include <map>
#include <utility>

using namespace std;

void solve() {
    int n;
    cin >> n;
    map<long long, int> cnt;
    long long total_sum = 0;

    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        cnt[x]++;
        total_sum += x;
    }

    vector<pair<long long, long long>> ops;
    ops.reserve(n - 1);

    for (int step = 0; step < n - 1; ++step) {
        bool merged = false;

        // Iterate over current distinct values in sorted order
        for (auto it = cnt.begin(); it != cnt.end() && !merged; ++it) {
            long long x = it->first;

            // Check candidate powers of two p = 2^b > x
            for (int b = 1; b <= 31; ++b) {
                long long p = 1LL << b;
                if (p <= x) continue;
                long long y = p - x;
                if (y < x) continue; // avoid duplicate pairs

                auto it_y = cnt.find(y);
                if (it_y == cnt.end()) continue;

                if (x == y) {
                    if (it->second >= 2) {
                        it->second -= 2;
                        if (it->second == 0) cnt.erase(it);
                        cnt[p]++;
                        ops.push_back({x, y});
                        merged = true;
                        break;
                    }
                } else {
                    if (it->second >= 1 && it_y->second >= 1) {
                        it->second--;
                        it_y->second--;
                        if (it_y->second == 0) cnt.erase(it_y);
                        if (cnt.count(x) && cnt[x] == 0) cnt.erase(x);
                        cnt[p]++;
                        ops.push_back({x, y});
                        merged = true;
                        break;
                    }
                }
            }
        }

        if (!merged) {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
    for (const auto& op : ops) {
        cout << op.first << ' ' << op.second << '\n';
    }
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

[View on CodeChef](https://www.codechef.com/problems/POWFUSE)