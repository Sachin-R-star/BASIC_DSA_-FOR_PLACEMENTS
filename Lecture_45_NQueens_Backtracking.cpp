/*
 * ======================================================================================
 *  LECTURE 45: N-QUEENS PROBLEM (LEETCODE 51)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM STATEMENT]
 *  --------------------------------------------------------------------------------------
 *  - Place `N` chess queens on an `N x N` chessboard such that no two queens attack each other.
 *  - Attack Condition: Two queens attack if they share same ROW, same COLUMN, or same DIAGONAL.
 *
 *  [CONCEPT 2: ROW-BY-ROW BACKTRACKING ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  - Strategy: Place exactly ONE queen in each row, moving row by row from `row = 0` to `N - 1`.
 *
 *  Algorithm Steps:
 *  1. Base Case: `if (row == N)` -> All N queens placed safely! Convert board grid to string format and add to result.
 *  2. For current `row`, try placing queen in every column `col = 0` to `N - 1`:
 *     a) Check Safety: `if (isSafe(board, row, col))`
 *     b) Place Queen: `board[row][col] = 'Q'`
 *     c) Recurse Next Row: `solve(row + 1, board, ans)`
 *     d) Backtrack (Remove Queen): `board[row][col] = '.'`
 *
 *  [CONCEPT 3: SAFETY CHECK LOGIC (`isSafe`)]
 *  --------------------------------------------------------------------------------------
 *  Since we place one queen per row sequentially:
 *  - Do NOT need to check same row.
 *  - Do NOT need to check rows below current row.
 *  - Must Check 3 Directions UPWARDS:
 *    1. Same Column Upwards (`row - i, col`).
 *    2. Upper Left Diagonal (`row - i, col - i`).
 *    3. Upper Right Diagonal (`row - i, col + i`).
 *
 *  [CONCEPT 4: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(N!) (First row N choices, second N-2, third N-4...).
 *  - Auxiliary Space: O(N^2) board grid + O(N) recursion stack.
 */
