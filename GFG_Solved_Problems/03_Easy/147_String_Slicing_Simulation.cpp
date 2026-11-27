/*
=============================================================================================
Problem Name   : String Slicing Simulation
GFG Problem ID : 700463 (Slug: string-slicing)
Category       : Easy (Strings / Substrings)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a string `s` of length >= 2. Extract and return the middle portion of the string
by removing its first character and last character: `s[1...len-2]`.

Example:
- Input  : s = "HelloWorld" -> Output : "elloWorl"

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
C++ String Slicing [CODE ME YAHI USE KIYA HAI]:
- `s.substr(1, s.length() - 2)`:
  Starts at index 1 and takes `(n - 2)` characters.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `s.substr(1, s.length() - 2)`: O(N) slice operation.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s = "Geeks", len = 5
s.substr(1, 5 - 2 = 3) -> index 1 ('e'), 2 ('e'), 3 ('k') -> "eek".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N)
- Space Complexity : O(N) for sliced result.''*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string sliceString(string s, int start, int end, int step) {
        string res = "";
        for (int i = start; i < end && i < (int)s.length(); i += step) {
            res += s[i];
        }
        return res;
    }
};

int main() {
    Solution solver;
    string s = "HelloGeeks";
    cout << "Slice s[1:8:2]: " << solver.sliceString(s, 1, 8, 2) << endl; // "elGe"
    return 0;
}