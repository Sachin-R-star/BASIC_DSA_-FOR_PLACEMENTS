/*
=============================================================================================
Problem Name   : 17 Word Break DP
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a string `A` and a dictionary of words `B`, determine if `A` can be segmented into a space-separated sequence of dictionary words.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
1D Boolean DP (Prefix Segmentability):
- `dp[i]` = true if prefix of length `i` (`A[0 ... i - 1]`) can be segmented.
- `dp[0] = true`.
- For `i` from 1 to `n`:
  * For `j` from 0 to `i - 1`:
    If `dp[j] && dictionary.count(A[j ... i - 1])`: `dp[i] = true; break;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Hash set for O(1) dictionary word lookup.
2. Substring extraction `A.substr(j, i - j)`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
A = 'leetcode', Dict = ['leet', 'code']
dp[4] ('leet') = true -> dp[8] ('code') = true -> Return true.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N^2 * L) where L is max word length
Space Complexity: O(N)
*/

#include <iostream>
#include <string>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int wordBreak(string A, vector<string> &B) {
        unordered_set<string> dict(B.begin(), B.end());
        int n = A.length();
        vector<bool> dp(n + 1, false);
        dp[0] = true;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                if (dp[j] && dict.find(A.substr(j, i - j)) != dict.end()) {
                    dp[i] = true;
                    break;
                }
            }
        }
        return dp[n] ? 1 : 0;
    }
};

int main() {
    Solution sol;
    vector<string> dict = {"i", "like", "sam", "sung", "samsung", "mobile"};
    cout << "Word Break ("ilikesamsung"): " << sol.wordBreak("ilikesamsung", dict) << " (Expected: 1)" << endl;
    return 0;
}