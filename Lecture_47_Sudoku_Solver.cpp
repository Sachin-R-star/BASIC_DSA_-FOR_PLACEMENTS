/*
 * ======================================================================================
 *  LECTURE 47: SUDOKU SOLVER (LEETCODE 37)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM STATEMENT]
 *  --------------------------------------------------------------------------------------
 *  - Write a program to solve a `9 x 9` Sudoku puzzle by filling empty cells `'.'`.
 *  - Sudoku Rules:
 *    1. Each row must contain digits `1-9` without repetition.
 *    2. Each column must contain digits `1-9` without repetition.
 *    3. Each of the 9 sub-boxes (`3 x 3` grid) must contain digits `1-9` without repetition.
 *
 *  [CONCEPT 2: RECURSIVE BACKTRACKING SEARCH]
 *  --------------------------------------------------------------------------------------
 *  Algorithm Steps:
 *  1. Iterate through board grid to find first empty cell `'.'`:
 *     - For digit `d` from `'1'` to `'9'`:
 *       a) Check Safety: `if (isValid(board, row, col, d))`
 *       b) Place digit: `board[row][col] = d;`
 *       c) Recurse: `if (solve(board) == true) return true;`
 *       d) Backtrack (Undo): `board[row][col] = '.';`
 *     - If no digit 1-9 works, return `false` (triggers backtrack on previous cell).
 *  2. If loop finishes with no empty cell, grid is completely solved! Return `true`.
 *
 *  [CONCEPT 3: SAFETY CHECK FORMULAS (`isValid`)]
 *  --------------------------------------------------------------------------------------
 *  Check if digit `d` exists in:
 *  - Row `r`: `board[r][i] == d`
 *  - Column `c`: `board[i][c] == d`
 *  - 3 x 3 Sub-box formula:
 *    `Sub-box Row Start = (r / 3) * 3`
 *    `Sub-box Col Start = (c / 3) * 3`
 *    Check `board[3 * (r/3) + i/3][3 * (c/3) + i%3] == d`.
 *
 *  [CONCEPT 4: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(9^(N)) where N is number of empty cells (bounded by 9^81).
 *  - Auxiliary Space: O(81) = O(1) constant stack depth for 9x9 board.
 */
