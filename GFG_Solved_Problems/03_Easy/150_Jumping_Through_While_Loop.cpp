/*
=============================================================================================
Problem Name   : Jumping Through While Loop
GFG Problem ID : 700466 (Slug: jumping-through-while-loop)
Category       : Easy (Control Flow / Math)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an integer `x`. Print numbers from 1 to x incrementing by step size in a while loop.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Stepped While Loop [CODE ME YAHI USE KIYA HAI]:
- `int i = 1; while (i * i <= x) { cout << i * i << " "; i++; }`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Termination Condition: `i * i <= x` avoids using expensive `sqrt()` call.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
x = 10
- i=1: 1 <= 10 -> prints 1
- i=2: 4 <= 10 -> prints 4
- i=3: 9 <= 10 -> prints 9
- i=4: 16 <= 10 (False) -> terminates.
Output: "1 4 9 ".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(sqrt(x))
- Space Complexity : O(1)''*/

#include <iostream>
using namespace std;

class Solution {
public:
    void printSquares(int x) {
        int i = 1;
        while (i * i <= x) {
            cout << i * i << " ";
            i++;
        }
        cout << endl;
    }
};

int main() {
    Solution solver;
    cout << "Squares <= 20: ";
    solver.printSquares(20); // 1 4 9 16
    return 0;
}