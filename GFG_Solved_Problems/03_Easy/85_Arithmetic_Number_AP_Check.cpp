/*
=============================================================================================
Problem Name   : Arithmetic Number (AP Check)
GFG Problem ID : 700484 (Slug: arithmetic-number2815)
Category       : Easy (Math / Arithmetic Progression)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an Arithmetic Progression (AP) with first term `A` and common difference `C`.
Check if a given number `B` belongs to this AP series. Return 1 if yes, else 0.

Example:
- Input  : A = 1, B = 7, C = 2 -> Output : 1  (1, 3, 5, 7 -> 7 belongs to AP)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (While Loop Simulation - O(B - A) Time)
- Bottleneck: If B = 10^9 and C = 1, takes 10^9 loop iterations.

Approach 2: Optimal O(1) Math Formula [CODE ME YAHI USE KIYA HAI]:
- AP Formula: `B = A + (n - 1) * C`  =>  `B - A = (n - 1) * C`.
- Conditions for integer `n >= 1`:
  1. If `C == 0`: `B == A` hona chahiye.
  2. Direction check: `(B - A)` and `C` must have the SAME SIGN (or `(B - A) * C >= 0`).
  3. Divisibility check: `(B - A) % C == 0`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Directional Guard: `(B - A) / C >= 0` ensures n is a positive integer.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
A = 1, B = 7, C = 2
- C != 0
- (7 - 1) = 6
- 6 % 2 == 0 AND 6 / 2 = 3 >= 0 -> Valid (n = 4th term). Return 1.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1)
- Space Complexity : O(1)''*/

#include <iostream>
using namespace std;

class Solution {
public:
    int inSequence(int A, int B, int C) {
        if (C == 0) return (A == B) ? 1 : 0;
        if ((B - A) % C == 0 && (B - A) / C >= 0) return 1;
        return 0;
    }
};

int main() {
    Solution solver;
    cout << "Is 7 in AP (A=1, C=2)? " << solver.inSequence(1, 7, 2) << endl; // 1 (1, 3, 5, 7)
    cout << "Is 8 in AP (A=1, C=2)? " << solver.inSequence(1, 8, 2) << endl; // 0
    return 0;
}