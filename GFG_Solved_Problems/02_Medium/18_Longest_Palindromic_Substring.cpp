/*
=============================================================================================
Problem Name   : 18 Longest Palindromic Substring
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a string `S`, find the longest palindromic substring in it.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Expand Around Center:
- Palindrome centers can be single character (odd) or two characters (even).
- 2N - 1 centers.
- Expand outwards while `S[l] == S[r]`.
- Track max length and start index.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Expand around center O(1) space.
2. Handles both odd and even palindrome lengths.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
S = 'aaaabbaa' -> Longest palindrome is 'aabbaa' (length 6).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N^2)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
private:
    pair<int, int> expand(const string& s, int left, int right) {
        while (left >= 0 && right < (int)s.length() && s[left] == s[right]) {
            left--;
            right++;
        }
        return {left + 1, right - left - 1}; // {start_index, length}
    }

public:
    string longestPalin(string S) {
        int maxLen = 0;
        int startIdx = 0;

        for (int i = 0; i < (int)S.length(); i++) {
            // Odd length
            auto [start1, len1] = expand(S, i, i);
            if (len1 > maxLen) {
                maxLen = len1;
                startIdx = start1;
            }

            // Even length
            auto [start2, len2] = expand(S, i, i + 1);
            if (len2 > maxLen) {
                maxLen = len2;
                startIdx = start2;
            }
        }
        return S.substr(startIdx, maxLen);
    }
};

int main() {
    Solution sol;
    cout << "Longest Palindrome ("aaaabbaa"): " << sol.longestPalin("aaaabbaa") << " (Expected: aabbaa)" << endl;
    return 0;
}