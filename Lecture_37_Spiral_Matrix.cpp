/*
 * ======================================================================================
 *  LECTURE 37: SPIRAL MATRIX TRAVERSAL (LEETCODE 54)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM UNDERSTANDING]
 *  --------------------------------------------------------------------------------------
 *  - Given an `M x N` matrix, return all elements of matrix in SPIRAL ORDER (Clockwise traversal from outer boundary inward).
 *
 *  [CONCEPT 2: FOUR BOUNDARY POINTER ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  Maintain 4 dynamic boundary variables:
 *  - `top = 0` (Top row boundary).
 *  - `bottom = M - 1` (Bottom row boundary).
 *  - `left = 0` (Left column boundary).
 *  - `right = N - 1` (Right column boundary).
 *
 *  Loop while `top <= bottom` AND `left <= right`:
 *
 *  1. Step 1: Traverse TOP ROW from `left` to `right`:
 *     - Loop `j` from `left` to `right`: Add `matrix[top][j]` to result.
 *     - Shrink top boundary: `top++`.
 *
 *  2. Step 2: Traverse RIGHT COLUMN from `top` to `bottom`:
 *     - Loop `i` from `top` to `bottom`: Add `matrix[i][right]` to result.
 *     - Shrink right boundary: `right--`.
 *
 *  3. Step 3: Traverse BOTTOM ROW from `right` to `left` (Check `if (top <= bottom)`):
 *     - Loop `j` from `right` down to `left`: Add `matrix[bottom][j]` to result.
 *     - Shrink bottom boundary: `bottom--`.
 *
 *  4. Step 4: Traverse LEFT COLUMN from `bottom` to `top` (Check `if (left <= right)`):
 *     - Loop `i` from `bottom` down to `top`: Add `matrix[i][left]` to result.
 *     - Shrink left boundary: `left++`.
 *
 *  [CONCEPT 3: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(M * N) (Every cell visited exactly once).
 *  - Auxiliary Space: O(1) constant extra space (excluding output vector).
 */
