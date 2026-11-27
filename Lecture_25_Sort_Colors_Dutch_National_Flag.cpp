/*
 * ======================================================================================
 *  LECTURE 25: SORT AN ARRAY OF 0s, 1s & 2s (DUTCH NATIONAL FLAG ALGORITHM)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM STATEMENT (LEETCODE 75 - SORT COLORS)]
 *  --------------------------------------------------------------------------------------
 *  - Given array `nums` containing N objects colored Red (0), White (1), and Blue (2).
 *  - Sort array in-place so that objects of same color are adjacent in order 0s, then 1s, then 2s.
 *  - Constraints: CANNOT USE built-in `std::sort`. Must solve in single pass with O(1) space.
 *
 *  [CONCEPT 2: COUNTING SORT APPROACH (TWO PASSES)]
 *  --------------------------------------------------------------------------------------
 *  - Pass 1: Count number of 0s, 1s, and 2s in array.
 *  - Pass 2: Overwrite array: Fill `count0` zeros, then `count1` ones, then `count2` twos.
 *  - Time Complexity: O(N) two passes. Space: O(1).
 *
 *  [CONCEPT 3: OPTIMAL APPROACH - DUTCH NATIONAL FLAG (DNF) ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  - Core Idea (Three Pointers & Four Region Partitioning):
 *    Partition array into 4 virtual regions using 3 pointers: `low`, `mid`, `high`.
 *
 *  Region Definitions:
 *  1. `arr[0 ... low - 1]`    : Region of ALL 0s.
 *  2. `arr[low ... mid - 1]`  : Region of ALL 1s.
 *  3. `arr[mid ... high]`     : UNEXPLORED / UNKNOWN Region.
 *  4. `arr[high + 1 ... N-1]` : Region of ALL 2s.
 *
 *  Algorithm Steps:
 *  1. Initialize `low = 0`, `mid = 0`, `high = N - 1`.
 *  2. Loop while `mid <= high`:
 *     - Case 1: `arr[mid] == 0`:
 *       - Swap `arr[low]` and `arr[mid]`.
 *       - Increment `low++` and `mid++`.
 *     - Case 2: `arr[mid] == 1`:
 *       - Element is in correct region. Just increment `mid++`.
 *     - Case 3: `arr[mid] == 2`:
 *       - Swap `arr[mid]` and `arr[high]`.
 *       - Decrement `high--`. (DO NOT increment `mid` here, because swapped element from `high` is unexplored!).
 *
 *  [CONCEPT 4: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(N) single pass.
 *  - Auxiliary Space: O(1) in-place constant space.
 */
