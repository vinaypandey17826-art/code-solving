# BALLELIM

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Ball Elimination

There are $N$ balls in a row. Each ball is colored either red or blue, and the $i$-th ball from the left has the integer $A_i$ written on it.
The colors are given by a string $S$ of length $N$: $S_i$ is `R` if the $i$-th ball is red, and `B` if it is blue.

In one operation, you can choose two  **adjacent**  balls of  **different**  colors and remove both of them. The remaining balls then close the gap, keeping their order.

You must keep performing operations until no operation is possible.

Find the maximum possible sum of the numbers written on the balls that remain at the end.
If no balls remain, this sum is $0$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of three lines of input. The first line of each test case contains a single integer $N$ — the number of balls. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the numbers written on the balls. The third line contains a string $S$ of length $N$ — the colors of the balls.
### Output Format

For each test case, output on a new line the maximum possible sum of the numbers written on the remaining balls.

### Constraints
- $1 \leq T \leq 3 \cdot 10^4$
- $2 \leq N \leq 2 \cdot 10^5$
- $1 \leq A_i \leq 10^9$
- $S$ consists only of the characters R and B.
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output

```
4
5
3 8 2 6 4
RBRRB
4
7 1 9 2
RBBR
6
5 1 7 3 2 9
BRBBRB
5
1000000000 1000000000 1 1000000000 1000000000
RRBRR

```

```
3
0
16
3000000000

```

### Explanation:

 **Test case 1:**  Remove balls $2$ and $3$, leaving the colors `RRB` with numbers $[3, 6, 4]$. Then remove the last two balls. Only the ball with $3$ remains. It can be shown that no larger sum is possible.

 **Test case 2:**  For example, remove balls $1$ and $2$, and then the remaining two balls. No balls remain, and it can be shown that this always happens.

 **Test case 3:**  Remove balls $1$ and $2$, leaving `BBRB` with numbers $[7, 3, 2, 9]$. Then remove the second and third balls. The balls with $7$ and $9$ remain, for a sum of $16$.

 **Test case 4:**  Remove balls $2$ and $3$. The three remaining balls are all red, and their sum is $3000000000$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T15:27:57.266Z  

```c_cpp

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<long long> a(n);
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    string s;
    cin >> s;

    vector<pair<long long, char>> v;

    for(int i = 0; i < n; i++)
    {
        v.push_back({a[i], s[i]});
    }

    sort(v.begin(), v.end(), [](auto x, auto y)
    {
        if(x.first == y.first)
            return x.second == 'B';
        return x.first < y.first;
    });

    for(int i = 0; i < n; i++)
    {
        long long target = i + 1;

        if(v[i].second == 'B')
        {
            if(v[i].first < target)
            {
                cout << "NO\n";
                return;
            }
        }
        else
        {
            if(v[i].first > target)
            {
                cout << "NO\n";
                return;
            }
        }
    }

    cout << "YES\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
    {
        solve();
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/BALLELIM)