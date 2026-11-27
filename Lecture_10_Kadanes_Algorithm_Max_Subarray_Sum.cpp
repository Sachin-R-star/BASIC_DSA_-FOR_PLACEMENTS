/*
 * ======================================================================================
 *  LECTURE 10: SUBARRAYS & KADANE'S ALGORITHM (MAXIMUM SUBARRAY SUM)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: SUBARRAY VS SUBSEQUENCE VS SUBSET]
 *  --------------------------------------------------------------------------------------
 *  1. Subarray: Continuous / contiguous part of an array.
 *     - Order maintained, no elements skipped in between.
 *     - Total number of subarrays in array of size N = N * (N + 1) / 2.
 *  2. Subsequence: Derived by deleting zero or more elements without changing relative order of remaining elements.
 *     - Total subsequences = 2^N.
 *  3. Subset: Any combination of elements. Order does NOT matter. Total subsets = 2^N.
 *
 *  [CONCEPT 2: MAXIMUM SUBARRAY SUM - BRUTE FORCE & BETTER APPROACHES]
 *  --------------------------------------------------------------------------------------
 *  1. Brute Force Approach (3 Nested Loops):
 *     - Outer loop `i` (start index), inner loop `j` (end index), innermost loop `k` (summing elements from `i` to `j`).
 *     - Time Complexity: O(N^3), Space: O(1).
 *
 *  2. Better Approach (2 Nested Loops - Cumulative Sum):
 *     - Outer loop `i` (start), inner loop `j` (end). Accumulate sum `currSum += arr[j]` as `j` expands.
 *     - Time Complexity: O(N^2), Space: O(1).
 *
 *  [CONCEPT 3: OPTIMAL APPROACH - KADANE'S ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  - Core Insight:
 *    A negative contiguous sum prefix will NEVER contribute positively to maximum subarray sum of any
 *    future extension! Therefore, whenever current subarray sum becomes negative (`currSum < 0`),
 *    RESET `currSum = 0` immediately.
 *
 *  Algorithm Steps:
 *  1. Initialize `maxSum = INT_MIN` (or `arr[0]`), `currSum = 0`.
 *  2. Iterate through array elements:
 *     a) Add current element to `currSum` (`currSum += arr[i]`).
 *     b) Update overall maximum: `maxSum = max(maxSum, currSum)`.
 *     c) If `currSum < 0`, reset `currSum = 0`.
 *
 *  Edge Case Handling (All Negative Numbers, e.g., [-3, -1, -5]):
 *  - If reset condition `currSum < 0` is evaluated BEFORE updating `maxSum`, `maxSum` could incorrectly remain 0.
 *  - Solution: ALWAYS update `maxSum = max(maxSum, currSum)` BEFORE resetting `currSum < 0` to 0!
 *    Or initialize `maxSum` with `INT_MIN`.
 *
 *  Complexity Analysis:
 *  - Time Complexity: O(N) single linear scan.
 *  - Auxiliary Space: O(1) constant space.
 */
