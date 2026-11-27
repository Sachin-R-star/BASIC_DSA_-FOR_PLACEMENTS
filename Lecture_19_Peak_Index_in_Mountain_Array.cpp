/*
 * ======================================================================================
 *  LECTURE 19: PEAK INDEX IN MOUNTAIN ARRAY (LEETCODE 852)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHAT IS A MOUNTAIN ARRAY (BITONIC ARRAY)?]
 *  --------------------------------------------------------------------------------------
 *  - An array `arr` is a Mountain Array if:
 *    1. Length N >= 3.
 *    2. There exists some index `i` (0 < i < N-1) such that:
 *       - `arr[0] < arr[1] < ... < arr[i]` (Strictly Increasing Left Slope).
 *       - `arr[i] > arr[i+1] > ... > arr[N-1]` (Strictly Decreasing Right Slope).
 *  - Peak Element: The maximum element at index `i` (`arr[i-1] < arr[i]` AND `arr[i] > arr[i+1]`).
 *
 *  [CONCEPT 2: BINARY SEARCH LOGIC FOR PEAK INDEX]
 *  --------------------------------------------------------------------------------------
 *  - Since mountain slopes are monotonic, we can use Binary Search!
 *  - Search boundary: `st = 1` to `end = N - 2` (since peak cannot be first or last element).
 *
 *  Decision Tree at `mid`:
 *  1. Peak Check: If `arr[mid] > arr[mid-1]` AND `arr[mid] > arr[mid+1]`: `mid` is the PEAK! Return `mid`.
 *  2. Increasing Slope Check: If `arr[mid] > arr[mid-1]` (or `arr[mid] < arr[mid+1]`):
 *     - We are on the LEFT INCREASING SLOPE. The peak lies further to the RIGHT!
 *     - Set `st = mid + 1`.
 *  3. Decreasing Slope Check: If `arr[mid] < arr[mid-1]` (or `arr[mid] > arr[mid+1]`):
 *     - We are on the RIGHT DECREASING SLOPE. The peak lies further to the LEFT!
 *     - Set `end = mid - 1`.
 *
 *  [CONCEPT 3: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(log N) binary search iterations.
 *  - Auxiliary Space: O(1) constant extra space.
 */
