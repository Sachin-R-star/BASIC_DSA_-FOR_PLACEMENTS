/*
=============================================================================================
Problem Name   : While Loop Countdown
GFG Problem ID : 700464 (Slug: while-loop-print-numbers)
Category       : Easy (Control Flow / Loops)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an integer `x`. Print numbers from `x` down to `0` separated by spaces using a `while` loop.

Example:
- Input  : x = 3 -> Output : "3 2 1 0"

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
While Loop Decrement [CODE ME YAHI USE KIYA HAI]:
- `while (x >= 0) { cout << x << " "; x--; }`
- Loop terminates when `x < 0`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Post-decrement `x--`: Uses value of x, then decrements by 1.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
x = 2
- x = 2 >= 0 -> prints 2, x becomes 1
- x = 1 >= 0 -> prints 1, x becomes 0
- x = 0 >= 0 -> prints 0, x becomes -1
- x = -1 >= 0 is False -> loop terminates.
Output: "2 1 0 ".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(x)
- Space Complexity : O(1)''*/

#include <iostream>
using namespace std;

class Solution {
public:
    void printWhile(int x) {
        while (x >= 0) {
            cout << x << " ";
            x--;
        }
        cout << endl;
    }
};

int main() {
    Solution solver;
    solver.printWhile(5); // 5 4 3 2 1 0
    return 0;
}