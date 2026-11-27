/*
=============================================================================================
Problem Name   : 23 Longest Common Substring DP
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two strings `s1` and `s2`, find the length of the Longest Common Substring (contiguous).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
2D DP with Reset on Mismatch:
- `dp[i][j]` = length of common suffix ending at `s1[i - 1]` and `s2[j - 1]`.
- If `s1[i - 1] == s2[j - 1]`: `dp[i][j] = 1 + dp[i - 1][j - 1]; maxLen = max(maxLen, dp[i][j]);`
- Else: `dp[i][j] = 0` (contiguous breaks!).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Substring requires contiguous match, so reset to 0 on mismatch.
2. Global maxLen tracking.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s1 = 'ABCDGH', s2 = 'ACDGHR' -> 'CDGH' (length 4).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(n * m)
Space Complexity: O(n * m)
*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestCommonSubstr(string S1, string S2, int n, int m) {
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
        int maxLen = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                if (S1[i - 1] == S2[j - 1]) {
                    dp[i][j] = 1 + dp[i - 1][j - 1];
                    maxLen = max(maxLen, dp[i][j]);
                } else {
                    dp[i][j] = 0; // Substring must be contiguous!
                }
            }
        }
        return maxLen;
    }
};

int main() {
    Solution sol;
    cout << "Longest Common Substring ("ABCDGH", "ACDGHR"): " 
         << sol.longestCommonSubstr("ABCDGH", "ACDGHR", 6, 6) << " (Expected: 4 ["CDGH"])" << endl;
    return 0;
}