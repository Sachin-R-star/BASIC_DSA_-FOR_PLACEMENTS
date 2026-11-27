/*
=============================================================================================
Problem Name   : Maximising Cardboards
GFG Problem ID : 700475 (Slug: maximising-cardboards)
Category       : Easy (Math / Geometry / Optimization)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given dimensions, calculate maximum square boxes that can be cut from cardboard.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Grid Division Math [CODE ME YAHI USE KIYA HAI]:
- Number of squares along length = `L / side`.
- Number of squares along width = `W / side`.
- Total squares = `(L / side) * (W / side)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Integer truncation division automatically calculates whole boxes.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
L = 10, W = 5, side = 2
boxes = (10 / 2) * (5 / 2) = 5 * 2 = 10 boxes.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1)
- Space Complexity : O(1)''*/

#include <iostream>
using namespace std;

class Solution {
public:
    long long maxCardboards(long long L, long long W, long long l, long long w) {
        long long option1 = (L / l) * (W / w);
        long long option2 = (L / w) * (W / l);
        return max(option1, option2);
    }
};

int main() {
    Solution solver;
    cout << "Max Cardboards: " << solver.maxCardboards(10, 10, 2, 3) << endl;
    return 0;
}