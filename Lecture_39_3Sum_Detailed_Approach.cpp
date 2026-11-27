/*
 * ======================================================================================
 *  LECTURE 39: 3SUM PROBLEM - DEEP DIVE & DUPLICATE HANDLING (LEETCODE 15)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM RECAP & DUPLICATE CHALLENGE]
 *  --------------------------------------------------------------------------------------
 *  - Find all UNIQUE triplets `[nums[i], nums[j], nums[k]]` such that `nums[i] + nums[j] + nums[k] == 0`.
 *  - Key Challenge: Output must NOT contain duplicate triplets (e.g., `[-1, 0, 1]` added twice).
 *
 *  [CONCEPT 2: OPTIMAL SORTED TWO POINTER ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  Algorithm Steps:
 *  1. Sort array: `std::sort(nums.begin(), nums.end())`.
 *  2. Outer loop `i` from 0 to N-3 (Fixing first element `nums[i]`):
 *     - Skip duplicate first elements: `if (i > 0 && nums[i] == nums[i-1]) continue;`
 *     - Set two pointers: `j = i + 1` (left) and `k = N - 1` (right).
 *     - Inner loop while `j < k`:
 *       - Calculate `sum = nums[i] + nums[j] + nums[k]`.
 *       - If `sum == 0`:
 *         - Add `{nums[i], nums[j], nums[k]}` to result vector.
 *         - Increment `j++`, Decrement `k--`.
 *         - Skip duplicate second elements: `while (j < k && nums[j] == nums[j-1]) j++;`
 *         - Skip duplicate third elements: `while (j < k && nums[k] == nums[k+1]) k--;`
 *       - If `sum < 0`: Need larger sum -> Increment `j++`.
 *       - If `sum > 0`: Need smaller sum -> Decrement `k--`.
 *
 *  [CONCEPT 3: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(N^2) (Sorting takes O(N log N), outer loop runs N times with O(N) two pointers).
 *  - Auxiliary Space: O(1) in-place constant extra space.
 */
