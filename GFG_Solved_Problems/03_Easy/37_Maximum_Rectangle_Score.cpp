/*
=============================================================================================
Problem Name   : Maximum Rectangle Score
GFG Problem ID : 700476 (Slug: maximum-rectangle-score)
Category       : Easy (Math / Greedy)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Calculate optimal rectangle score based on length and width constraints.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Direct Area Formula [CODE ME YAHI USE KIYA HAI]:
- Area = `length * width`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `long long` for product avoiding 32-bit overflow.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
L = 5, W = 4 -> Area = 20.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1)
- Space Complexity : O(1)''*/

#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    long long maxScore(long long L, long long B) {
        long long area = L * B;
        long long perimeter = 2 * (L + B);
        return max(area, perimeter);
    }
};

int main() {
    Solution solver;
    cout << "Max score for L=4, B=5: " << solver.maxScore(4, 5) << endl;
    return 0;
}