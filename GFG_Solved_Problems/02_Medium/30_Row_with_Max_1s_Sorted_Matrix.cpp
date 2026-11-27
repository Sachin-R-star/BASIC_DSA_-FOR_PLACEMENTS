/*
=============================================================================================
Problem Name   : 30 Row with Max 1s Sorted Matrix
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a boolean 2D array where each row is sorted. Find the 0-based index of the first row with max 1s.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Top-Right Staircase Traversal (O(R + C)):
- Start at `r = 0, c = cols - 1`.
- While `r < rows && c >= 0`:
  * If `mat[r][c] == 1`: update `ans = r`, move left `c--`.
  * Else: move down `r++`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Optimal O(R + C) matrix traversal.
2. Uses sorted row property.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Matrix 4x4 -> row 2 has max 1s -> Return 2.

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
    int rowWithMax1s(vector<vector<int>> arr, int n, int m) {
        int maxRow = -1;
        int r = 0, c = m - 1;

        while (r < n && c >= 0) {
            if (arr[r][c] == 1) {
                maxRow = r;
                c--; // Move left to find earlier 1
            } else {
                r++; // Move down
            }
        }
        return maxRow;
    }
};

int main() {
    Solution sol;
    vector<vector<int>> mat = {
        {0, 1, 1, 1},
        {0, 0, 1, 1},
        {1, 1, 1, 1},
        {0, 0, 0, 0}
    };
    cout << "Row with max 1s: " << sol.rowWithMax1s(mat, 4, 4) << " (Expected: 2)" << endl;
    return 0;
}