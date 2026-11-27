/*
=============================================================================================
Problem Name   : Substring Extraction in C++
GFG Problem ID : 700458 (Slug: substring-in-cpp)
Category       : Easy (Strings / STL Methods)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a string `s` and two indices `L` and `R` (0-based indexing), extract and return the
substring from index `L` to `R` inclusive: `s[L...R]`.

Example:
- Input  : s = "cdabef", L = 1, R = 3 -> Output : "dab"

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Manual Loop (`for (int i = L; i <= R; i++) ans += s[i];`) - O(R - L + 1) Time
Approach 2: Optimal C++ STL (`s.substr(L, R - L + 1)`) [CODE ME YAHI USE KIYA HAI]
- `substr(start_pos, length)` standard C++ method provides direct optimized string copying.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::string::substr(pos, count)`: Length calculate hoti hai as `R - L + 1`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s = "cdabef", L = 1, R = 3
Length = 3 - 1 + 1 = 3.
s.substr(1, 3) extracts characters at index 1 ('d'), 2 ('a'), 3 ('b') -> "dab".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(R - L + 1) - Linear in length of extracted substring.
- Space Complexity : O(R - L + 1) - Space for the result substring.''*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string substring(string S, int L, int R) {
        return S.substr(L, R - L + 1);
    }
};

int main() {
    Solution solver;
    cout << "Substring: " << solver.substring("cdbkdub", 0, 5) << endl; // "cdbkdu"
    return 0;
}