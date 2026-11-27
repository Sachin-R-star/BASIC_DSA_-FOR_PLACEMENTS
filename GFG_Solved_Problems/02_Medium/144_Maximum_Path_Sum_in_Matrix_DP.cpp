/*
=============================================================================================
Problem Name   : Maximum Path Sum in Matrix
GFG Problem ID : 704559 (Slug: path-in-matrix3805)
Category       : Medium (Dynamic Programming / Matrix DP)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a `N x N` matrix of positive integers. There are only three possible moves from a cell
`(row, col)`:
  1. `(row + 1, col)`
  2. `(row + 1, col - 1)`
  3. `(row + 1, col + 1)`
Starting from any column in row 0, find the maximum sum of elements on a path terminating at
any column of the last row `N - 1`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Bottom-Up Dynamic Programming:
Maan lo `dp[i][j]` represent karta hai: cell `(i, j)` se start karke last row tak ka maximum path sum.
Base case:
  Aakhri row `N - 1` ke liye: `dp[N-1][j] = matrix[N-1][j]`.
Transition (Row `i` from `N - 2` down to 0):
  Cell `(i, j)` se hum teen cells me jaa sakte hain:
    - Down: `dp[i + 1][j]`
    - Down-Left: `dp[i + 1][j - 1]` (if `j > 0`)
    - Down-Right: `dp[i + 1][j + 1]` (if `j < N - 1`)
  `dp[i][j] = matrix[i][j] + max({down, down_left, down_right})`
Result = `max(dp[0][0], dp[0][1], ..., dp[0][N-1])`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Structured Control Flow: Clean conditional checks aur modular loops boundary conditions safely handle karte hain.
2. Fast I/O & Memory Efficiency: Primitive variables aur in-place operations use karke zero redundant memory allocation ensure kiya gaya hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Maximum Path Sum in Matrix
Input Initialization from main():
  - vector<vector<int>> mat = {
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N^2)
- Space Complexity : O(N^2) or O(N) space optimized
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maximumPath(int N, vector<vector<int>> Matrix) {
        vector<vector<int>> dp = Matrix;

        for (int i = N - 2; i >= 0; i--) {
            for (int j = 0; j < N; j++) {
                int down = dp[i + 1][j];
                int downLeft = (j > 0) ? dp[i + 1][j - 1] : 0;
                int downRight = (j < N - 1) ? dp[i + 1][j + 1] : 0;

                dp[i][j] += max({down, downLeft, downRight});
            }
        }

        int maxPath = dp[0][0];
        for (int j = 1; j < N; j++) {
            maxPath = max(maxPath, dp[0][j]);
        }

        return maxPath;
    }
};

int main() {
    Solution solver;
    vector<vector<int>> mat = {
        {348, 391},
        {618, 420}
    };
    cout << "Max path sum: " << solver.maximumPath(2, mat) << endl; // 391 + 618 = 1009
    return 0;
}