/*
=============================================================================================
Problem Name   : Number of Paths (Grid Unique Paths)
GFG Problem ID : 700446 (Slug: number-of-paths0926)
Category       : Medium (Combinatorics / Math / Dynamic Programming)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek `M x N` grid di gayi hai. Aap top-left corner `(0, 0)` par khade hain aur aapko
bottom-right corner `(M - 1, N - 1)` tak pahunchna hai.
Aap har step par sirf DO directions mein move kar sakte hain:
1. Right move `(x, y + 1)`
2. Down move `(x + 1, y)`
Top-left se bottom-right tak pahunchne ke TOTAL UNIQUE PATHS count karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Recursive DFS - O(2^(M + N)) Time, O(M + N) Space)
- Logic:
  * Har cell `(i, j)` se do calls karo: `solve(i + 1, j) + solve(i, j + 1)`.
  * Base case: jab `(M - 1, N - 1)` pahuncho toh 1 return karo.
- Bottleneck:
  * Exponential time O(2^(M + N))! Overlapping subproblems bar-bar recompute hote hain.

Approach 2: Optimal Approach (Combinatorics Combination Formula - O(min(M, N)) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Bottom-right pahunchne ke liye total kitne moves lene honge?
    - Down moves needed = `M - 1`
    - Right moves needed = `N - 1`
    - Total moves = `(M - 1) + (N - 1) = M + N - 2`.
  * Ab question simply ye ban gaya:
    "Total `(M + N - 2)` moves mein se kis-kis step par Down (ya Right) move liya jaye?"
  * Answer = `(M + N - 2) C (M - 1)` ya `(M + N - 2) C (N - 1)`.
- Formula:
  * `ans = 1;`
  * `for (int i = 1; i <= min(m - 1, n - 1); i++) ans = ans * (total - r + i) / i;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Long Long for Avoiding Overflow:
   - Intermediate multiplication `ans * (total - r + i)` large ho sakti hai, isliye `long long ans = 1` use hota hai.
2. Iterative Combination Calculation:
   - Har multiplication ke turant baad division karne se `ans` hamesha exact integer rehta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: M = 3, N = 3
Total moves = (3 - 1) + (3 - 1) = 4.
r = min(2, 2) = 2.
We need to calculate 4 C 2:
- i = 1: ans = 1 * (4 - 2 + 1) / 1 = 3 / 1 = 3
- i = 2: ans = 3 * (4 - 2 + 2) / 2 = 3 * 4 / 2 = 12 / 2 = 6
Result = 6 unique paths.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(2^(M + N)), Space: O(M + N) (Recursion stack)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(min(M, N)) - Loop runs min(M-1, N-1) times.
  * Space Complexity : O(1) - Strictly constant space, no grid or DP table allocated.''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
    const int MOD = 1e9 + 7;
public:
    long long numberOfPaths(int m, int n) {
        vector<long long> dp(n, 1); // 1st row has only 1 way to reach each cell

        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                dp[j] = (dp[j] + dp[j - 1]) % MOD;
            }
        }

        return dp[n - 1];
    }
};

int main() {
    Solution solver;
    cout << "Paths in 3x3 grid: " << solver.numberOfPaths(3, 3) << endl; // 6
    cout << "Paths in 2x8 grid: " << solver.numberOfPaths(2, 8) << endl; // 8
    return 0;
}