# CITYORDER

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Circular Commute

There are $N$ cities along a circular  **one-way**  road. Travelling from city $i$ to city $i+1$ takes one minute, where city $N+1$ is city $1$.

You must distribute exactly $N \cdot K$ people among the cities, with at least one person in each city.
For each city $i$, let $f(i)$ be the total time all the people need to travel from their home cities to city $i$; a person who lives in city $i$ needs zero minutes.

You are given a permutation$^\dagger$ $P$ of length $N$. Find any distribution such that, for every pair of distinct cities $i$ and $j$, the following condition holds:

- $f(i) \lt f(j) \quad \text{if and only if} \quad P_i \lt P_j$

If no valid distribution exists, print $-1$.

$^\dagger$ A permutation of length $N$ is an array of length $N$ that contains every integer from $1$ to $N$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains two space-separated integers $N$ and $K$ — the number of cities and the number of people per city on average. The second line contains $N$ space-separated integers $P_1, P_2, \ldots, P_N$ — the required order of the totals.
### Output Format

For each test case, output on a new line:

- $-1$, if no valid distribution exists;
- otherwise, $N$ space-separated integers, where the $i$-th integer is the number of people living in city $i$.

If there are multiple valid distributions, you may output any of them.

### Constraints
- $1 \leq T \leq 10^5$
- $2 \leq N \leq 2 \cdot 10^5$
- $1 \leq K \leq 10^9$
- $P$ is a permutation of the integers from $1$ to $N$.
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output

```
4
3 3
2 1 3
3 2
2 1 3
4 3
1 2 3 4
4 3
2 4 1 3

```

```
4 4 1
-1
6 2 2 2
4 1 6 1

```

### Explanation:

 **Test case 1:**  For the distribution $[4, 4, 1]$, the total travel times are $[9, 6, 12]$: city $2$ has the smallest total, followed by city $1$ and then city $3$, as required.

 **Test case 2:**  It can be shown that no valid distribution exists.

 **Test case 3:**  For the distribution $[6, 2, 2, 2]$, the total travel times are $[12, 16, 20, 24]$, as required.

 **Test case 4:**  For the distribution $[4, 1, 6, 1]$, the total travel times are $[16, 24, 12, 20]$, as required.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T15:24:39.015Z  

```c_cpp

#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    long long k;
    cin >> n >> k;

    vector<long long> p(n), ans(n);

    for(int i = 0; i < n; i++)
        cin >> p[i];

    for(int i = 0; i < n; i++)
    {
        int prev = (i - 1 + n) % n;

        ans[i] = k - (p[i] - p[prev]);

        if(ans[i] < 1)
        {
            cout << -1 << '\n';
            return;
        }
    }

    for(int i = 0; i < n; i++)
    {
        cout << ans[i] << (i == n - 1 ? '\n' : ' ');
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
        solve();

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CITYORDER)