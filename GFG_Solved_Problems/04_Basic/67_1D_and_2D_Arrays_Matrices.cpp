/*
=============================================================================================
Problem Name   : 67 1D and 2D Arrays Matrices
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Demonstrate creation, row-major traversal, and memory layout of 1D and 2D arrays.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Contiguous memory layout in row-major order: `arr[i][j]` maps to index `i * cols + j`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Nested loops for matrix traversal.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
2x2 matrix traversal row by row.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(R * C)
Space Complexity: O(R * C)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    // Traversal of 2D matrix in row-major order
    void print2DArray(const vector<vector<int>>& mat) {
        for (size[t] r = 0; r < mat.size(); r++) {
            for (size[t] c = 0; c < mat[r].size(); c++) {
                cout << mat[r][c] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Solution sol;
    vector<vector<int>> mat = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    sol.print2DArray(mat);
    return 0;
}