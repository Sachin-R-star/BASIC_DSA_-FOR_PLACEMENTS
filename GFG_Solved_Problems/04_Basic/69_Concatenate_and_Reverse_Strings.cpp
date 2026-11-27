/*
=============================================================================================
Problem Name   : 69 Concatenate and Reverse Strings
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two strings `s1` and `s2`, concatenate them and reverse the resulting string.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Concatenation: `s = s1 + s2`. Reversal: `std::reverse(s.begin(), s.end())`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. String concatenation operator `+`.
2. `std::reverse` in `<algorithm>`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s1 = 'ab', s2 = 'cd' -> concat = 'abcd' -> reversed = 'dcba'.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(len1 + len2)
Space Complexity: O(len1 + len2)
*/

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    string conRevstr(string S1, string S2) {
        string combined = S1 + S2;
        reverse(combined.begin(), combined.end());
        return combined;
    }
};

int main() {
    Solution sol;
    cout << "conRevstr("Geeks", "forGeeks") = " 
         << sol.conRevstr("Geeks", "forGeeks") << endl;
    return 0;
}