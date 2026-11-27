/*
=============================================================================================
Problem Name   : Multiplication Table
GFG Problem ID : 700465 (Slug: print-table0303)
Category       : Easy (Math / Loops)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a number `N`. Print the multiplication table of `N` from 1 to 10 in a single line.

Example:
- Input  : N = 5 -> Output : [5, 10, 15, 20, 25, 30, 35, 40, 45, 50]

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Linear Iteration [CODE ME YAHI USE KIYA HAI]:
- `for (int i = 1; i <= 10; i++) ans.push_back(N * i);`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `vector<int> ans; ans.push_back(val);`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 2:
i=1: 2*1=2, i=2: 2*2=4 ... i=10: 2*10=20.
Result: [2, 4, 6, 8, 10, 12, 14, 16, 18, 20].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) - Exactly 10 iterations.
- Space Complexity : O(1) auxiliary space.''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> getTable(int N) {
        vector<int> table;
        for (int i = 1; i <= 10; i++) {
            table.push_back(N * i);
        }
        return table;
    }
};

int main() {
    Solution solver;
    auto table = solver.getTable(5);
    cout << "Table of 5: ";
    for (int x : table) cout << x << " ";
    cout << endl;
    return 0;
}