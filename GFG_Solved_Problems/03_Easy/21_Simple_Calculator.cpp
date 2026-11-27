/*
=============================================================================================
Problem Name   : Simple Calculator
GFG Problem ID : 700472 (Slug: simple-calculator)
Category       : Easy (Basic Programming / Switch Case)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two numbers `a`, `b` and an arithmetic operator `ch` ('+', '-', '*', '/').
Calculate and print the result.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Switch-Case Evaluation [CODE ME YAHI USE KIYA HAI]:
- Operator `ch` par switch statement dispatch karta hai to appropriate arithmetic operation.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `switch (ch) { case '+': ... break; }`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = 10, b = 5, ch = '*' -> 10 * 5 = 50.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1)
- Space Complexity : O(1)''*/

#include <iostream>
using namespace std;

class Solution {
public:
    int calculate(int a, int b, int operatorCode) {
        switch (operatorCode) {
            case 1: return a + b;
            case 2: return a - b;
            case 3: return a * b;
            default: return -1;
        }
    }
};

int main() {
    Solution solver;
    cout << "5 + 10 = " << solver.calculate(5, 10, 1) << endl;
    cout << "10 - 4 = " << solver.calculate(10, 4, 2) << endl;
    cout << "6 * 7 = " << solver.calculate(6, 7, 3) << endl;
    return 0;
}