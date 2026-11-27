/*
=============================================================================================
Problem Name   : Day Before N Days
GFG Problem ID : 700471 (Slug: day-before-n-days)
Category       : Easy (Math / Modular Arithmetic / Calendar)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given current day `d` (0 for Sunday, 1 for Monday, ..., 6 for Saturday) and an integer `n`.
Find the day of the week `n` days before day `d`.

Example:
- Input  : d = 4 (Thursday), n = 3 -> Output : 1 (Monday)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Modular Arithmetic with Negative Wrap-around [CODE ME YAHI USE KIYA HAI]:
- Formula: `(d - (n % 7) + 7) % 7`.
- Adding 7 before modulo ensures result is never negative in C++.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `(val % 7 + 7) % 7`: Canonical C++ idiom for mathematical positive modulo.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
d = 2 (Tuesday), n = 19
- 19 % 7 = 5
- (2 - 5 + 7) % 7 = 4 % 7 = 4 (Thursday). Correct!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1)
- Space Complexity : O(1)''*/

#include <iostream>
using namespace std;

class Solution {
public:
    int nthDay(int d, int n) {
        int rem = n % 7;
        int ans = (d - rem + 7) % 7;
        return ans;
    }
};

int main() {
    Solution solver;
    cout << "Day before 3 days from Tuesday (2): " << solver.nthDay(2, 3) << endl; // Saturday (6)
    return 0;
}