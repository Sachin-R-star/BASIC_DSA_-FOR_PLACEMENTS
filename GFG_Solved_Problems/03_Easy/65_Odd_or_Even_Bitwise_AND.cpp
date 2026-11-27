/*
=============================================================================================
Problem Name   : Odd or Even
GFG Problem ID : 700482 (Slug: odd-or-even3618)
Category       : Easy (Bit Manipulation / Parity)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an integer `N`. Determine whether `N` is "even" or "odd" without using `% 2`.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Bitwise LSB Check [CODE ME YAHI USE KIYA HAI]:
- Binary representation mein Least Significant Bit (LSB):
  * Even numbers end with 0 (e.g. 4 = 100).
  * Odd numbers end with 1 (e.g. 5 = 101).
- `(N & 1)`:
  * If 0 -> "even"
  * If 1 -> "odd"

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `(N & 1)` operates directly on CPU register in a single cycle.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 15: 15 & 1 = 1 -> "odd"
N = 44: 44 & 1 = 0 -> "even".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1)
- Space Complexity : O(1)''*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string oddEven(int N) {
        if (N & 1) return "odd";
        return "even";
    }
};

int main() {
    Solution solver;
    cout << "15 is: " << solver.oddEven(15) << endl; // odd
    cout << "44 is: " << solver.oddEven(44) << endl; // even
    return 0;
}