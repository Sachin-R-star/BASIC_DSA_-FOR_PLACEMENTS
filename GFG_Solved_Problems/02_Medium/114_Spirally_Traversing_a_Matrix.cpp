/*
=============================================================================================
Problem Name   : Spirally Traversing a Matrix
GFG Problem ID : 700194 (Slug: spirally-traversing-a-matrix-1587115621)
Category       : Medium (Matrix / Boundary Simulation / 2D Arrays)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko R x C size ka ek 2D matrix diya gaya hai.
Matrix ke saare elements ko SPIRAL ORDER (clockwise) mein traverse karke ek 1D array mein return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Four Boundary Shrinking Simulation:
- 4 boundaries maintain karo:
  * `top = 0`, `bottom = R - 1`, `left = 0`, `right = C - 1`.
- Clockwise cycle:
  1. Left to Right along `top` row: `for col = left to right` -> `top++`.
  2. Top to Bottom along `right` column: `for row = top to bottom` -> `right--`.
  3. Right to Left along `bottom` row (if `top <= bottom`): `for col = right down to left` -> `bottom--`.
  4. Bottom to Top along `left` column (if `left <= right`): `for row = bottom down to top` -> `left++`.
- Repeat until boundaries cross (`top <= bottom && left <= right`).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Safety Checks:
   - `if (top <= bottom)` aur `if (left <= right)` checks single-row ya single-column matrices me duplicate traversal prevent karte hain.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Matrix:
1  2  3
4  5  6
7  8  9
- Step 1 (top=0): 1, 2, 3 -> top = 1
- Step 2 (right=2): 6, 9 -> right = 1
- Step 3 (bottom=2): 8, 7 -> bottom = 1
- Step 4 (left=0): 4 -> left = 1
- Step 5 (top=1, left=1): 5 -> boundaries cross.
Result: [1, 2, 3, 6, 9, 8, 7, 4, 5].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(R * C) - Har cell exactly ek baar visit hota hai.
- Space Complexity : O(1) auxiliary space (excluding result vector).''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> spirallyTraverse(vector<vector<int>>& mat) {
        vector<int> res;
        int top = 0, bottom = mat.size() - 1;
        int left = 0, right = mat[0].size() - 1;

        while (top <= bottom && left <= right) {
            // 1. Traverse Right
            for (int j = left; j <= right; j++) res.push_back(mat[top][j]);
            top++;

            // 2. Traverse Down
            for (int i = top; i <= bottom; i++) res.push_back(mat[i][right]);
            right--;

            // 3. Traverse Left
            if (top <= bottom) {
                for (int j = right; j >= left; j--) res.push_back(mat[bottom][j]);
                bottom--;
            }

            // 4. Traverse Up
            if (left <= right) {
                for (int i = bottom; i >= top; i--) res.push_back(mat[i][left]);
                left++;
            }
        }
        return res;
    }
};

int main() {
    Solution sol;
    vector<vector<int>> mat = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    auto spiral = sol.spirallyTraverse(mat);
    cout << "Spiral: ";
    for (int x : spiral) cout << x << " ";
    cout << endl;
    return 0;
}