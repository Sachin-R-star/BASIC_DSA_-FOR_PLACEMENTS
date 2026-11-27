/*
=============================================================================================
Problem Name   : Learning to be Precise - Formatting Floating Point
GFG Problem ID : 700460 (Slug: learning-to-be-precise)
Category       : Easy (I/O Streams / Manipulators / Precision)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two floating point numbers `a` and `b`.
Calculate division `a / b` and print:
1. Normal float output
2. Precise output formatted to exactly 3 decimal places using `<iomanip>`.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
C++ Stream Manipulators (`<iomanip>`) [CODE ME YAHI USE KIYA HAI]:
- `cout << fixed << setprecision(3) << (a / b) << endl;`
- `fixed`: Scientific notation (e.g. 1.2e+04) ki jagah standard fixed-point decimal format use karta hai.
- `setprecision(3)`: Decimal point ke baad exactly 3 digits print karta hai (with rounding).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `#include <iomanip>`: Input/Output manipulators library.
2. `std::fixed` and `std::setprecision(n)`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = 5.43, b = 2.653
a / b = 2.0467395...
- Normal: prints default float precision.
- fixed << setprecision(3): rounds to 2.047.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1)
- Space Complexity : O(1)''*/

#include <iostream>
#include <iomanip>
using namespace std;

class Solution {
public:
    void precise(float a, float b) {
        cout << a / b << " " << fixed << setprecision(3) << a / b << endl;
    }
};

int main() {
    Solution solver;
    solver.precise(5.43, 2.653);
    return 0;
}