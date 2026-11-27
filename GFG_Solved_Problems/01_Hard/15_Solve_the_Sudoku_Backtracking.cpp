/*
=============================================================================================
Problem Name   : Solve the Sudoku
GFG Problem ID : 700166 (Slug: solve-the-sudoku-1587115621)
Category       : Hard (Backtracking / Recursion / Matrix)
Difficulty     : Hard
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek 9x9 incomplete Sudoku grid di gayi hai jisme khali cells ko 0 se represent kiya gaya hai.
Aapko is Sudoku grid ko solve karna hai numbers 1 se 9 use karke standard Sudoku rules ke according:
1. Har Row mein 1 se 9 tak ke numbers exactly ek baar aane chahiye.
2. Har Column mein 1 se 9 tak ke numbers exactly ek baar aane chahiye.
3. Har 3x3 subgrid (box) mein 1 se 9 tak ke numbers exactly ek baar aane chahiye.
Agar solution exist karta hai toh grid ko complete karo aur true return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Backtracking Algorithm:
1. Grid mein pehla empty cell (jahan value 0 hai) dhoondho `(row, col)`.
2. Agar koi bhi empty cell nahi bacha, iska matlab Sudoku solve ho chuka hai! Return true!
3. Current empty cell ke liye digits 1 se 9 tak try karo:
   - Check `isValid(grid, row, col, digit)`:
     * Kya ye digit current row mein pehle se hai?
     * Kya ye digit current column mein pehle se hai?
     * Kya ye digit current 3x3 box mein pehle se hai? (`3 * (row / 3) + i / 3` and `3 * (col / 3) + i % 3`)
   - Agar safe hai:
     * `grid[row][col] = digit;` (Place karo)
     * Recursively aage solve karo: `if (SolveSudoku(grid)) return true;`
     * Agar aage jaakar solution nahi mila (dead end), toh Backtrack karo: `grid[row][col] = 0;`
4. Agar 1 se 9 tak koi bhi digit fit nahi hua, toh return false (previous placement galat thi).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 2D Array / Vector Passing:
   - `int grid[9][9]` ko pass-by-reference ya pointer format me pass karte hain taaki in-place modifications reflect hon.
2. 3x3 Box Coordinate Math:
   - `startRow = row - row % 3; startCol = col - col % 3;`
   - Isse current cell ke 3x3 box ka top-left corner index mil jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Cell (0, 2) is 0:
- Try digit 1: Check row 0, col 2, and Box (0..2, 0..2).
- Suppose 1 is present in row 0 -> Invalid!
- Try digit 2: Valid in row, col, and box -> Place grid[0][2] = 2.
- Move to next 0 cell (0, 5).
- If subsequent cells fail, return false -> Backtrack grid[0][2] = 0, try digit 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(9^(empty_cells)) in worst case, practically heavily pruned by constraints.
- Space Complexity : O(81) = O(1) recursion stack depth for 9x9 grid.
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
    bool isValid(int grid[9][9], int row, int col, int num) {
        for (int i = 0; i < 9; i++) {
            // Check row and column
            if (grid[row][i] == num || grid[i][col] == num) return false;
            // Check 3x3 box
            int boxRow = 3 * (row / 3) + i / 3;
            int boxCol = 3 * (col / 3) + i % 3;
            if (grid[boxRow][boxCol] == num) return false;
        }
        return true;
    }

public:
    bool SolveSudoku(int grid[9][9]) {
        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                if (grid[r][c] == 0) {
                    for (int num = 1; num <= 9; num++) {
                        if (isValid(grid, r, c, num)) {
                            grid[r][c] = num;
                            if (SolveSudoku(grid)) return true;
                            grid[r][c] = 0; // Backtrack
                        }
                    }
                    return false;
                }
            }
        }
        return true;
    }

    void printGrid(int grid[9][9]) {
        for (int r = 0; r < 9; r++) {
            for (int c = 0; c < 9; c++) {
                cout << grid[r][c] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    int grid[9][9] = {
        {3, 0, 6, 5, 0, 8, 4, 0, 0},
        {5, 2, 0, 0, 0, 0, 0, 0, 0},
        {0, 8, 7, 0, 0, 0, 0, 3, 1},
        {0, 0, 3, 0, 1, 0, 0, 8, 0},
        {9, 0, 0, 8, 6, 3, 0, 0, 5},
        {0, 5, 0, 0, 9, 0, 6, 0, 0},
        {1, 3, 0, 0, 0, 0, 2, 5, 0},
        {0, 0, 0, 0, 0, 0, 0, 7, 4},
        {0, 0, 5, 2, 0, 6, 3, 0, 0}
    };

    Solution sol;
    if (sol.SolveSudoku(grid)) {
        cout << "Sudoku Solved Successfully:" << endl;
        sol.printGrid(grid);
    }
    return 0;
}