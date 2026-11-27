/*
=============================================================================================
Problem Name   : 63 For Loop Tables
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a number `n`, print its multiplication table from `n * 1` to `n * 10`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Loop from 1 to 10: `cout << n * i << ' ';`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Standard `for` loop syntax in C++.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
n = 5 -> 5 10 15 20 25 30 35 40 45 50.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(1) (fixed 10 iterations)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Solution {
public:
    void printTable(int n) {
        for (int i = 1; i <= 10; i++) {
            cout << (n * i) << " ";
        }
        cout << endl;
    }
};

int main() {
    Solution sol;
    sol.printTable(5);
    return 0;
}