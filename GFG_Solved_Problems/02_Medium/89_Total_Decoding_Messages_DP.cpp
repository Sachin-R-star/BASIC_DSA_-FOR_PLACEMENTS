/*
=============================================================================================
Problem Name   : Total Decoding Messages
GFG Problem ID : 700443 (Slug: total-decoding-messages1235)
Category       : Medium (Dynamic Programming / 1D DP / Strings)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
A message containing letters from A-Z is encoded to numbers using:
'A' -> 1, 'B' -> 2, ..., 'Z' -> 26.
Given a digit string `str`, count the total number of ways to DECODE it.
Answer modulo (10^9 + 7) return karo.
Agar string invalid hai (starts with '0' ya un-decodable), toh 0 return karo.

Example:
- Input  : str = "123"
- Output : 3  ("ABC" (1,2,3), "LC" (12,3), "AW" (1,23))

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Recursion - O(2^N) Time)
- Logic:
  * Har index `i` par do options hain:
    1. Single digit `str[i]` decode karo (agar '1'-'9' hai).
    2. Double digit `str[i...i+1]` decode karo (agar 10-26 ke beech hai).
- Bottleneck:
  * Exponential time O(2^N) due to overlapping subproblems.

Approach 2: Optimal Approach (Fibonacci Style 1D DP - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * `dp[i]` = Prefix `str[0...i-1]` ko decode karne ke total ways.
  * Transition:
    1. Single digit valid: `if (str[i-1] != '0') ways += dp[i-1]`
    2. Two digits valid: `num = stoi(str[i-2...i-1]); if (num >= 10 && num <= 26) ways += dp[i-2]`
  * Space Optimization: Sirf `prev1` aur `prev2` maintain karke O(1) space me solve ho jata hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Modulo Addition: `(ans % 1000000007)`.
2. Two-character Substring Parsing: `(str[i-2] - '0') * 10 + (str[i-1] - '0')`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
str = "12"
Base: prev2 = 1 (empty string), prev1 = 1 ("1" -> 'A')
- i = 2 (char '2'):
  * Single digit '2' is valid -> curr += prev1 = 1
  * Two digits "12" <= 26 -> curr += prev2 = 1
  curr = 2.
Result = 2 ("AB", "L").

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(2^N), Space: O(N)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Single pass through string of length N.
  * Space Complexity : O(1) - Constant auxiliary space (two variables).''*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
    const int MOD = 1e9 + 7;
public:
    int countWays(string str) {
        int n = str.length();
        if (n == 0 || str[0] == '0') return 0;

        vector<int> dp(n + 1, 0);
        dp[0] = 1;
        dp[1] = 1;

        for (int i = 2; i <= n; i++) {
            // Check single digit
            if (str[i - 1] != '0') {
                dp[i] = (dp[i] + dp[i - 1]) % MOD;
            }

            // Check two digits
            int twoDigit = (str[i - 2] - '0') * 10 + (str[i - 1] - '0');
            if (twoDigit >= 10 && twoDigit <= 26) {
                dp[i] = (dp[i] + dp[i - 2]) % MOD;
            }
        }

        return dp[n];
    }
};

int main() {
    Solution solver;
    cout << "Decode ways for '123': " << solver.countWays("123") << endl; // 3 ("ABC", "LC", "AW")
    cout << "Decode ways for '90': " << solver.countWays("90") << endl; // 0
    return 0;
}