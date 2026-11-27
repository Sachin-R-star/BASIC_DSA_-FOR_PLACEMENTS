/*
=============================================================================================
Problem Name   : 55 Search in Row Column Sorted Matrix
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a matrix where every row and column is sorted in increasing order, search for key `X`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Top-Right Corner Staircase Search:
- Start at `r = 0, c = cols - 1`:
  * If `mat[r][c] == X`: return true.
  * If `mat[r][c] > X`: Column eliminate karo `c--`.
  * If `mat[r][c] < X`: Row eliminate karo `r++`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Elimination property of sorted 2D grid.
2. At most `R + C` steps.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Matrix search takes at most rows + cols steps.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(R + C)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool search(vector<vector<int>> matrix, int n, int m, int x) {
        int r = 0, c = m - 1; // Top-right corner
        while (r < n && c >= 0) {
            if (matrix[r][c] == x) return true;
            else if (matrix[r][c] > x) c--; // Move left
            else r++; // Move down
        }
        return false;
    }
};

int main() {
    Solution sol;
    vector<vector<int>> mat = {
        {3, 30, 38},
        {44, 52, 54},
        {57, 60, 69}
    };
    cout << "Search 52: " << (sol.search(mat, 3, 3, 52) ? "Found" : "Not Found") << endl;
    return 0;
}