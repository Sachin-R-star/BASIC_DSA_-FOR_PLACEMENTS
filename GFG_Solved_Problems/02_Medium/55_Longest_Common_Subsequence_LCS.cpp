/*
=============================================================================================
Problem Name   : Longest Common Subsequence (LCS)
GFG Problem ID : 700163 (Slug: longest-common-subsequence-1587115620)
Category       : Medium (Dynamic Programming / 2D DP / String Matching)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do strings `s1` aur `s2` di gayi hain jinki lengths `n` aur `m` hain.
Aapko dono strings ke "Longest Common Subsequence" ki LENGTH find karni hai.
Subsequence wo hoti hai jo original string ke characters ka relative order maintain karti hai
par zaroori nahi ki consecutive hon.

Examples:
- Input  : s1 = "ABCDGH", s2 = "AEDFHR"
  Output : 3  (LCS is "ADH")
- Input  : s1 = "ABC", s2 = "AC"
  Output : 2  (LCS is "AC")

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
DP Recurrence Formulation:
- Let `dp[i][j]` = LCS of prefix `s1[0...i-1]` and `s2[0...j-1]`.
- Choice Diagram:
  * Case 1: Agar characters match ho gaye (`s1[i - 1] == s2[j - 1]`):
    - `dp[i][j] = 1 + dp[i - 1][j - 1]`
  * Case 2: Agar characters match nahi hue:
    - Ya toh s1 ka character chhod kar dekho, ya s2 ka:
    - `dp[i][j] = max(dp[i - 1][j], dp[i][j - 1])`
- Base Case:
  * Agar kisi bhi string ki length 0 hai: `dp[0][j] = 0` aur `dp[i][0] = 0`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 2D DP Table:
   - `vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));`
2. Space Optimization to 1D:
   - Kyunki current row sirf previous row par depend karti hai, hum do rows `prev` aur `curr` use karke space O(M) kar sakte hain.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s1 = "ABC", s2 = "AC"
- i = 1 ('A'):
  * j = 1 ('A'): Match! -> dp[1][1] = 1 + dp[0][0] = 1.
  * j = 2 ('C'): No match -> max(dp[0][2], dp[1][1]) = 1.
- i = 2 ('B'):
  * j = 1 ('A'): No match -> max(dp[1][1], dp[2][0]) = 1.
  * j = 2 ('C'): No match -> max(dp[1][2], dp[2][1]) = 1.
- i = 3 ('C'):
  * j = 1 ('A'): No match -> 1.
  * j = 2 ('C'): Match! -> 1 + dp[2][1] = 1 + 1 = 2.
Final LCS = dp[3][2] = 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N * M) - Filling N x M grid.
- Space Complexity : O(N * M) or O(min(N, M)) with row-wise optimization.''*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lcs(int n, int m, string s1, string s2) {
        vector<int> prev(m + 1, 0), curr(m + 1, 0);

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                if (s1[i - 1] == s2[j - 1]) {
                    curr[j] = 1 + prev[j - 1];
                } else {
                    curr[j] = max(prev[j], curr[j - 1]);
                }
            }
            prev = curr;
        }
        return prev[m];
    }
};

int main() {
    Solution sol;
    cout << "LCS ("ABCDGH", "AEDFHR"): " << sol.lcs(6, 6, "ABCDGH", "AEDFHR") << " (Expected: 3 ["ADH"])" << endl;
    return 0;
}