/*
 * ======================================================================================
 *  LECTURE 38: HASHING PROBLEMS (TWO SUM, FIND DUPLICATE & REPEATING/MISSING)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: TWO SUM PROBLEM (LEETCODE 1)]
 *  --------------------------------------------------------------------------------------
 *  - Given array `nums` and `target`, return indices of two numbers that sum to target.
 *  - Unordered Map Approach:
 *    - Maintain `unordered_map<int, int> mp` (stores `value -> index`).
 *    - For each element `nums[i]`:
 *      - Calculate `compliment = target - nums[i]`.
 *      - If `compliment` exists in `mp`: Return `{mp[compliment], i}`.
 *      - Else store current element: `mp[nums[i]] = i`.
 *  - Time Complexity: O(N) average. Space: O(N).
 *
 *  [CONCEPT 2: FIND THE DUPLICATE NUMBER (LEETCODE 287)]
 *  --------------------------------------------------------------------------------------
 *  - Array of size `N + 1` containing integers from `1` to `N`. Only ONE duplicate number exists.
 *  - Constraint: Solve in O(N) time and O(1) space WITHOUT modifying array!
 *  - Optimal Approach - FLOYD'S TORTOISE AND HARE (CYCLE DETECTION):
 *    - Treat array elements as pointers (`next = nums[curr]`).
 *    - Phase 1: Move `slow = nums[slow]` and `fast = nums[nums[fast]]` until they meet.
 *    - Phase 2: Reset `slow = nums[0]`. Move both `slow` and `fast` 1 step at a time (`slow = nums[slow]`, `fast = nums[fast]`).
 *    - The node where they meet is the DUPLICATE NUMBER!
 *  - Time Complexity: O(N). Space: O(1).
 *
 *  [CONCEPT 3: FIND MISSING AND REPEATING VALUES (LEETCODE 2965)]
 *  --------------------------------------------------------------------------------------
 *  - Given N x N grid containing numbers from 1 to N^2. One number `A` repeats, one number `B` is missing.
 *  - Math Approach:
 *    - Let `S` = sum of numbers in grid, `Sn` = N*(N+1)/2. -> `A - B = S - Sn` (Eq 1).
 *    - Let `S2` = sum of squares, `Sn2` = N*(N+1)*(2N+1)/6. -> `A^2 - B^2 = S2 - Sn2` (Eq 2).
 *    - Divide Eq 2 by Eq 1: `A + B = (S2 - Sn2) / (A - B)`.
 *    - Solve linear equations for A and B in O(N^2) time and O(1) space!
 */
