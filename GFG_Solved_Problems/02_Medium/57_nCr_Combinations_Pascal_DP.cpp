/*
=============================================================================================
Problem Name   : nCr (Combinations)
GFG Problem ID : 700438 (Slug: ncr1019)
Category       : Medium (Dynamic Programming / Pascal Triangle / Combinatorics)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two integers `n` and `r`, calculate the value of `nCr` (number of ways to choose `r` objects out of `n`).
Answer ko modulo (10^9 + 7) karke return karo.
Agar `r > n`, toh 0 return karo.

Example:
- Input  : n = 3, r = 2 -> Output : 3  (3 C 2 = 3)
- Input  : n = 4, r = 2 -> Output : 6  (4 C 2 = 6)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Factorial Formula - n! / (r! * (n - r)!))
- Logic:
  * Factorials calculate karo aur formula use karo.
- Bottleneck:
  * n! bohot rapidly grow karta hai (20! hi 64-bit int overflow kar deta hai). Modulo division inverse modulo ke bina direct divide nahi ho sakta.

Approach 2: Optimal Approach (Pascal's Identity 1D DP - O(N * R) Time, O(R) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition (Pascal's Triangle Identity):
  * `nCr = (n-1)C(r-1) + (n-1)Cr`
  * Har element do choices se banta hai: ya toh n-th element ko choose karo ya reject karo!
  * 1D Space Optimization:
    - Array `dp` of size `r + 1` initialize karo: `dp[0] = 1`.
    - Har `i` from 1 to `n` ke liye reverse loop chalao:
      `for (int j = min(i, r); j > 0; j--) dp[j] = (dp[j] + dp[j - 1]) % MOD;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Reverse Inner Loop:
   - `for (int j = min(i, r); j > 0; j--)` ensures previous row values are not overwritten during in-place calculation.
2. Modulo Arithmetic: `(dp[j] + dp[j - 1]) % 1000000007`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
n = 4, r = 2, MOD = 1e9 + 7
dp initialized: [1, 0, 0]
- i = 1: j = 1: dp[1] = dp[1] + dp[0] = 1 -> [1, 1, 0]
- i = 2: j = 2: dp[2] = dp[2] + dp[1] = 1; j = 1: dp[1] = dp[1] + dp[0] = 2 -> [1, 2, 1]
- i = 3: j = 2: dp[2] = dp[2] + dp[1] = 3; j = 1: dp[1] = dp[1] + dp[0] = 3 -> [1, 3, 3]
- i = 4: j = 2: dp[2] = dp[2] + dp[1] = 3 + 3 = 6 -> [1, 4, 6]
Output = dp[2] = 6. (4 C 2 = 6).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Fails due to factorial integer overflow.
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N * R) - Nested loops computing combinations up to N and R.
  * Space Complexity : O(R) - 1D array of size R + 1.''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
    const int MOD = 1e9 + 7;
public:
    int nCr(int n, int r) {
        if (r > n) return 0;
        if (r == 0 || r == n) return 1;

        // Optimization: nCr = nC(n-r)
        if (r > n - r) r = n - r;

        vector<int> dp(r + 1, 0);
        dp[0] = 1; // nC0 = 1

        for (int i = 1; i <= n; i++) {
            for (int j = min(i, r); j > 0; j--) {
                dp[j] = (dp[j] + dp[j - 1]) % MOD;
            }
        }

        return dp[r];
    }
};

int main() {
    Solution solver;
    cout << "5C2: " << solver.nCr(5, 2) << endl;
    cout << "10C3: " << solver.nCr(10, 3) << endl;
    return 0;
}