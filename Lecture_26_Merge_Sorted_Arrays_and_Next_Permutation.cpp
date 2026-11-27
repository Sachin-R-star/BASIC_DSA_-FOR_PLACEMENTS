/*
 * ======================================================================================
 *  LECTURE 26: MERGE SORTED ARRAYS & NEXT PERMUTATION
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: MERGE TWO SORTED ARRAYS IN-PLACE (LEETCODE 88)]
 *  --------------------------------------------------------------------------------------
 *  - Given two sorted arrays `nums1` of size `m + n` (with first `m` elements valid and trailing `n` zeros)
 *    and `nums2` of size `n`.
 *  - Merge `nums2` into `nums1` as one sorted array in-place.
 *
 *  - Backward Two Pointer Approach:
 *    - Placing elements from FRONT causes shifting overhead. Instead, merge from BACK!
 *    - Pointer `i = m - 1` (last valid in nums1).
 *    - Pointer `j = n - 1` (last in nums2).
 *    - Pointer `idx = m + n - 1` (last slot in nums1).
 *    - Compare `nums1[i]` and `nums2[j]`, place larger at `nums1[idx]`, decrement corresponding pointers.
 *  - Time Complexity: O(M + N). Space: O(1).
 *
 *  [CONCEPT 2: NEXT PERMUTATION (LEETCODE 31)]
 *  --------------------------------------------------------------------------------------
 *  - Lexicographical Permutation: Dictionary ordering of arrangements of numbers.
 *  - Goal: Rearrange numbers into lexicographically NEXT GREATER permutation. If no greater permutation
 *    exists (array sorted descending), rearrange it to lowest possible order (sorted ascending).
 *
 *  Algorithm Steps (4 Steps):
 *  1. Step 1: Find Pivot Index (`pivot`):
 *     - Scan from RIGHT to LEFT to find first element that breaks strictly increasing order from right.
 *     - Find index `i` such that `arr[i] < arr[i+1]`. Set `pivot = i`.
 *     - If no such pivot exists (`pivot == -1`), array is strictly decreasing. Simply REVERSE entire array and return.
 *
 *  2. Step 2: Find Smallest Element > Pivot from Right:
 *     - Scan from right to left to find index `j` such that `arr[j] > arr[pivot]`.
 *
 *  3. Step 3: Swap Pivot and Found Element:
 *     - `swap(arr[pivot], arr[j])`.
 *
 *  4. Step 4: Reverse Subarray Right of Pivot:
 *     - Reverse elements from `pivot + 1` to `N - 1` to get smallest lexicographical suffix.
 *
 *  [CONCEPT 3: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(N) single pass across 4 linear steps.
 *  - Auxiliary Space: O(1) in-place.
 */
