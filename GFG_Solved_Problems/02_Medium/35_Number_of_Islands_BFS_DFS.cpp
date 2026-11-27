/*
=============================================================================================
Problem Name   : 35 Number of Islands BFS DFS
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given grid of '1's (land) and '0's (water), count number of islands (8-directionally connected components).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Connected Components via BFS/DFS on 2D Grid:
- Traverse every cell `(i, j)`.
- If `grid[i][j] == '1'`:
  * Island count++.
  * Trigger BFS/DFS to visit and sink all 8 connected land cells (mark '0' or visited).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 8-directional neighbor exploration arrays `dx = {-1,-1,-1,0,0,1,1,1}`, `dy = {-1,0,1,-1,1,-1,0,1}`.
2. In-place grid marking.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Grid with disconnected land clusters -> counts connected components.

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
private:
    void dfs(int r, int c, vector<vector<char>>& grid, int n, int m) {
        grid[r][c] = '0'; // Mark as visited in-place

        // 8 directions (including diagonals)
        for (int dr = -1; dr <= 1; dr++) {
            for (int dc = -1; dc <= 1; dc++) {
                int nr = r + dr, nc = c + dc;
                if (nr >= 0 && nr < n && nc >= 0 && nc < m && grid[nr][nc] == '1') {
                    dfs(nr, nc, grid, n, m);
                }
            }
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int islands = 0;

        for (int r = 0; r < n; r++) {
            for (int c = 0; c < m; c++) {
                if (grid[r][c] == '1') {
                    islands++;
                    dfs(r, c, grid, n, m);
                }
            }
        }
        return islands;
    }
};

int main() {
    Solution sol;
    vector<vector<char>> grid = {
        {'0', '1'},
        {'1', '0'},
        {'1', '1'},
        {'1', '0'}
    };
    cout << "Number of Islands: " << sol.numIslands(grid) << endl;
    return 0;
}