/*
 * ======================================================================================
 *  LECTURE 30: TRAPPING RAIN WATER (LEETCODE 42) & 3SUM / 4SUM PROBLEMS
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: TRAPPING RAIN WATER (LEETCODE 42)]
 *  --------------------------------------------------------------------------------------
 *  - Problem Statement: Given `height` array representing elevation map where width of each bar is 1.
 *    Compute how much water it can trap after raining.
 *
 *  - Core Physics / Water Formula at index `i`:
 *    Water trapped above bar `i` depends on the TALLER BARS to its left and right!
 *    `WaterLevel[i] = min(Max_Height_to_Left[i], Max_Height_to_Right[i])`
 *    `TrappedWater[i] = WaterLevel[i] - height[i]` (if positive).
 *
 *  - Optimal Approach (Two Pointer Approach - O(1) Space):
 *    - Maintain `left = 0`, `right = N - 1`, `leftMax = 0`, `rightMax = 0`.
 *    - Loop while `left <= right`:
 *      - If `height[left] <= height[right]`:
 *        - If `height[left] >= leftMax`: Update `leftMax = height[left]`.
 *        - Else: Add trapped water `ans += leftMax - height[left]`.
 *        - Increment `left++`.
 *      - Else:
 *        - If `height[right] >= rightMax`: Update `rightMax = height[right]`.
 *        - Else: Add trapped water `ans += rightMax - height[right]`.
 *        - Decrement `right--`.
 *  - Time Complexity: O(N). Space: O(1).
 *
 *  [CONCEPT 2: 3SUM PROBLEM (LEETCODE 15)]
 *  --------------------------------------------------------------------------------------
 *  - Find all UNIQUE triplets `[nums[i], nums[j], nums[k]]` such that sum is 0.
 *  - Approach: Sort array. Fix `i`, use Two Pointers (`j = i+1`, `k = N-1`). Skip duplicate elements for `i`, `j`, `k`.
 *  - Time Complexity: O(N^2). Space: O(1).
 *
 *  [CONCEPT 3: 4SUM PROBLEM (LEETCODE 18)]
 *  --------------------------------------------------------------------------------------
 *  - Find all UNIQUE quadruplets summing to target.
 *  - Approach: Sort array. Fix two loops `i` and `j`, use Two Pointers (`k = j+1`, `l = N-1`). Skip duplicates.
 *  - Time Complexity: O(N^3). Space: O(1).
 */
