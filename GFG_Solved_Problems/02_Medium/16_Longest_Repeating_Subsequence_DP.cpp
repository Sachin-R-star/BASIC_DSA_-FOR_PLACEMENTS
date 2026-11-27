/*
=============================================================================================
Problem Name   : 16 Longest Repeating Subsequence DP
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given string `str`, find length of Longest Repeating Subsequence such that characters can be at different indices (`i != j`).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
LCS of String with Itself with Condition `i != j`:
- `dp[n + 1][n + 1]` table.
- If `str[i - 1] == str[j - 1] && i != j`:
  `dp[i][j] = 1 + dp[i - 1][j - 1]`
- Else:
  `dp[i][j] = max(dp[i - 1][j], dp[i][j - 1])`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Variation of Longest Common Subsequence.
2. Condition `i != j` prevents pairing a character with itself.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
str = 'AABEBCDD' -> Repeating subsequence 'ABD' of length 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N^2)
Space Complexity: O(N^2)
*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int LongestRepeatingSubsequence(string str) {
        int n = str.length();
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                // Characters match and their indices are different!
                if (str[i - 1] == str[j - 1] && i != j) {
                    dp[i][j] = 1 + dp[i - 1][j - 1];
                } else {
                    dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
                }
            }
        }
        return dp[n][n];
    }
};

int main() {
    Solution sol;
    cout << "LRS of "axxzxy": " << sol.LongestRepeatingSubsequence("axxzxy") << " (Expected: 2 ["xx"]) " << endl;
    return 0;
}