/*
=============================================================================================
Problem Name   : Even Odd Game
GFG Problem ID : 700470 (Slug: even-odd-game)
Category       : Easy (Math / Game Theory / Parity)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an integer `N`. Determine winner of even-odd parity game based on whether N is even or odd.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Bitwise Parity Check [CODE ME YAHI USE KIYA HAI]:
- `(N & 1)`: If 1 -> Odd. If 0 -> Even.
- Returns "You" or "Friend" based on rules.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Bitwise AND: `(N & 1) == 0` is faster than modulo `% 2`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 4: 4 & 1 = 0 -> Even.
N = 7: 7 & 1 = 1 -> Odd.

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
    string utility(int n) {
        if (n % 2 != 0) return "You";
        return "Friend";
    }
};

int main() {
    Solution solver;
    cout << "Winner for n=3: " << solver.utility(3) << endl;
    cout << "Winner for n=4: " << solver.utility(4) << endl;
    return 0;
}