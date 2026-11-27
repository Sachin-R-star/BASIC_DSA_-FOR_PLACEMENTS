/*
=============================================================================================
Problem Name   : Count Palindromic Subsequences
GFG Problem ID : 700430 (Slug: count-palindromic-subsequences)
Category       : Medium (Dynamic Programming / 2D DP / Strings)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `str` di gayi hai.
Aapko `str` ke saare PALINDROMIC SUBSEQUENCES ka count find karna hai.
Answer ko modulo (10^9 + 7) karke return karo.

Example:
- Input  : str = "abcd"
- Output : 4  (Palindromes: "a", "b", "c", "d")

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Recursion / Subsequence Generation - O(2^N * N) Time)
- Logic:
  * Saari 2^N subsequences generate karo aur har ek ko check karo ki wo palindrome hai ya nahi.
- Bottleneck:
  * Exponential complexity O(2^N) N >= 30 par run nahi ho sakti.

Approach 2: Optimal Approach (2D DP Inclusion-Exclusion Principle - O(N^2) Time, O(N^2) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * `dp[i][j]` = Substring `str[i...j]` ke total palindromic subsequences.
  * Base case: Har single character akela palindrome hota hai -> `dp[i][i] = 1`.
  * Recurrence Relation:
    - Agar `str[i] == str[j]`:
      Dono matching ends milkar nayi palindromes banate hain:
      `dp[i][j] = (dp[i + 1][j] + dp[i][j - 1] + 1) % MOD;`
    - Agar `str[i] != str[j]`:
      Inclusion-Exclusion se middle overlapping part subtract karte hain:
      `dp[i][j] = (dp[i + 1][j] + dp[i][j - 1] - dp[i + 1][j - 1] + MOD) % MOD;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Negative Modulo Handling:
   - `(a - b + MOD) % MOD` C++ mein negative remainder bug ko prevent karta hai.
2. Gap / Chain Length Iteration:
   - `for (int gap = 1; gap < n; gap++)` outer loop substring lengths ko monotonically evaluate karta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
str = "aba", n = 3
- Single characters (gap = 0): dp[0][0]=1 ('a'), dp[1][1]=1 ('b'), dp[2][2]=1 ('a')
- Length 2 (gap = 1):
  * "ab" (i=0, j=1): 'a'!='b' -> dp[0][1] = dp[1][1] + dp[0][0] - dp[1][0] = 1 + 1 - 0 = 2 ("a", "b")
  * "ba" (i=1, j=2): 'b'!='a' -> dp[1][2] = dp[2][2] + dp[1][1] - dp[2][1] = 1 + 1 - 0 = 2 ("b", "a")
- Length 3 (gap = 2, i=0, j=2, "aba"):
  * str[0] == str[2] ('a' == 'a'):
    dp[0][2] = (dp[1][2] + dp[0][1] + 1) = 2 + 2 + 1 = 5.
Subsequences: "a"(idx 0), "b"(idx 1), "a"(idx 2), "aa"(0,2), "aba"(0,1,2) -> Total 5!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(2^N * N), Space: O(N)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N^2) - Filling N x N DP table.
  * Space Complexity : O(N^2) - 2D state matrix storage.''*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
    const long long MOD = 1e9 + 7;
public:
    long long int countPS(string str) {
        int n = str.length();
        vector<vector<long long>> dp(n, vector<long long>(n, 0));

        // Base case: Length 1 substrings have 1 palindromic subsequence
        for (int i = 0; i < n; i++) dp[i][i] = 1;

        // Traverse by length
        for (int len = 2; len <= n; len++) {
            for (int i = 0; i <= n - len; i++) {
                int j = i + len - 1;
                if (str[i] == str[j]) {
                    dp[i][j] = (dp[i + 1][j] + dp[i][j - 1] + 1) % MOD;
                } else {
                    dp[i][j] = (dp[i + 1][j] + dp[i][j - 1] - dp[i + 1][j - 1] + MOD) % MOD;
                }
            }
        }

        return dp[0][n - 1];
    }
};

int main() {
    Solution solver;
    string s = "abcd";
    cout << "Count Palindromic Subsequences in 'abcd': " << solver.countPS(s) << endl;
    string s2 = "aab";
    cout << "Count Palindromic Subsequences in 'aab': " << solver.countPS(s2) << endl;
    return 0;
}