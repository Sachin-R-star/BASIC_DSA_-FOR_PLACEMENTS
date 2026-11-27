/*
=============================================================================================
Problem Name   : Number Difference
GFG Problem ID : 700479 (Slug: number-difference)
Category       : Easy (Math / Absolute Value)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two numbers `A` and `B`. Calculate their non-negative difference `|A - B|`.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
`std::abs()` from `<cmath>` [CODE ME YAHI USE KIYA HAI]:
- `return abs(A - B);`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::abs()` computes mathematical absolute value.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
A = 5, B = 8 -> |5 - 8| = |-3| = 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1)
- Space Complexity : O(1)''*/

#include <iostream>
#include <cmath>
using namespace std;

class Solution {
public:
    long long numDiff(long long A, long long B) {
        return abs(A - B);
    }
};

int main() {
    Solution solver;
    cout << "|25 - 40| = " << solver.numDiff(25, 40) << endl;
    return 0;
}