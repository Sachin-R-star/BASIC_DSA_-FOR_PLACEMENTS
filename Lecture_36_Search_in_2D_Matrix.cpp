/*
 * ======================================================================================
 *  LECTURE 36: SEARCH IN A 2D MATRIX (LEETCODE 74 & 240)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: SEARCH A 2D MATRIX I (LEETCODE 74)]
 *  --------------------------------------------------------------------------------------
 *  - Matrix Properties:
 *    1. Each row is sorted in non-decreasing order.
 *    2. First integer of each row is greater than last integer of previous row.
 *  - Core Insight: Treating 2D matrix as a SINGLE FLAT SORTED 1D ARRAY of size `M * N`!
 *
 *  Binary Search Algorithm:
 *  - Search boundary: `st = 0`, `end = (M * N) - 1`.
 *  - Compute `mid = st + (end - st) / 2`.
 *  - Convert 1D `mid` index back to 2D `(row, col)`:
 *    `row = mid / cols`
 *    `col = mid % cols`
 *  - Compare `matrix[row][col]` with `target`:
 *    - If `matrix[row][col] == target`: Found! Return `true`.
 *    - If `target > matrix[row][col]`: Search RIGHT (`st = mid + 1`).
 *    - Else: Search LEFT (`end = mid - 1`).
 *  - Time Complexity: O(log(M * N)). Space: O(1).
 *
 *  [CONCEPT 2: SEARCH A 2D MATRIX II (LEETCODE 240)]
 *  --------------------------------------------------------------------------------------
 *  - Matrix Properties:
 *    1. Integers in each row are sorted left to right.
 *    2. Integers in each column are sorted top to bottom.
 *    (Note: Last element of row is NOT necessarily smaller than first element of next row).
 *
 *  - Optimal Staircase Search Approach (Top-Right / Bottom-Left Corner Pointer):
 *    - Start pointer at TOP-RIGHT CORNER `(row = 0, col = N - 1)`:
 *      - All elements to its LEFT in same row are SMALLER.
 *      - All elements BELOW it in same column are LARGER.
 *    - Algorithm:
 *      - While `row < M` AND `col >= 0`:
 *        - If `matrix[row][col] == target`: Return `true`.
 *        - If `target < matrix[row][col]`: Eliminate current column! Move LEFT (`col--`).
 *        - If `target > matrix[row][col]`: Eliminate current row! Move DOWN (`row++`).
 *    - Return `false`.
 *  - Time Complexity: O(M + N). Space: O(1).
 */
