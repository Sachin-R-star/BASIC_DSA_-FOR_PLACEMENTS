/*
=============================================================================================
Problem Name   : 77 Check The Status
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two integers `a`, `b` and a boolean `flag`. Return true if either: 1) exactly one of a and b is negative and flag is false, or 2) both a and b are negative and flag is true.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Boolean condition logic:
  `if (!flag && ((a < 0 && b >= 0) || (a >= 0 && b < 0))) return true;`
  `if (flag && (a < 0 && b < 0)) return true;`
  `return false;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Boolean operators `&&`, `||`, `!`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = -1, b = 2, flag = false -> True.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Solution {
public:
    bool checkStatus(int a, int b, bool flag) {
        if (!flag) {
            // Flag is false: exactly one should be positive and one negative
            return (a >= 0 && b < 0) || (a < 0 && b >= 0);
        } else {
            // Flag is true: both should be negative
            return (a < 0 && b < 0);
        }
    }
};

int main() {
    Solution sol;
    cout << "Test 1: " << sol.checkStatus(1, -1, false) << endl; // true
    cout << "Test 2: " << sol.checkStatus(-1, -1, true) << endl; // true
    return 0;
}