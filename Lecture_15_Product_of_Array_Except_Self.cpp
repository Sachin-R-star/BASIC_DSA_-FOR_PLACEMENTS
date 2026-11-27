/*
 * ======================================================================================
 *  LECTURE 15: PRODUCT OF ARRAY EXCEPT SELF (LEETCODE 238)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM UNDERSTANDING]
 *  --------------------------------------------------------------------------------------
 *  - Given integer array `nums`, return array `ans` such that `ans[i]` equals product of all elements of `nums` except `nums[i]`.
 *  - Constraints:
 *    1. Must write O(N) time algorithm.
 *    2. CANNOT USE DIVISION OPERATOR `/`.
 *
 *  [CONCEPT 2: NAIVE DIVISION APPROACH (NOT ALLOWED)]
 *  --------------------------------------------------------------------------------------
 *  - Calculate total product of all elements in array, then for each element set `ans[i] = totalProduct / nums[i]`.
 *  - Why this fails:
 *    a) Explicitly forbidden by problem rules.
 *    b) Breaks when array contains zeros (`0` causes division by zero error).
 *
 *  [CONCEPT 3: BRUTE FORCE APPROACH]
 *  --------------------------------------------------------------------------------------
 *  - For each element `i`, run nested loop `j` from 0 to N-1 (skipping `j == i`) and multiply elements.
 *  - Time Complexity: O(N^2), Space: O(1).
 *
 *  [CONCEPT 4: BETTER APPROACH - PREFIX & SUFFIX PRODUCTS]
 *  --------------------------------------------------------------------------------------
 *  - Core Insight: `ans[i] = (Product of all elements to LEFT of i) * (Product of all elements to RIGHT of i)`.
 *  - Maintain two auxiliary arrays:
 *    1. `prefix[i]`: Stores product of all elements from index 0 to `i-1`. (`prefix[0] = 1`).
 *    2. `suffix[i]`: Stores product of all elements from index `i+1` to `N-1`. (`suffix[N-1] = 1`).
 *  - Combine: `ans[i] = prefix[i] * suffix[i]`.
 *  - Time Complexity: O(N) three passes.
 *  - Auxiliary Space: O(N) for prefix and suffix arrays.
 *
 *  [CONCEPT 5: OPTIMAL APPROACH - O(1) AUXILIARY SPACE]
 *  --------------------------------------------------------------------------------------
 *  - Eliminate explicit prefix and suffix arrays by storing prefix products directly inside output `ans` array!
 *
 *  Algorithm Steps:
 *  1. Initialize `ans` array of size N.
 *  2. Pass 1 (Prefix Product):
 *     - Set `ans[0] = 1`.
 *     - Loop `i` from 1 to N-1: `ans[i] = ans[i-1] * nums[i-1]`.
 *  3. Pass 2 (Suffix Product Multiplication):
 *     - Maintain variable `suffix = 1`.
 *     - Loop `i` from N-1 down to 0:
 *       `ans[i] = ans[i] * suffix;`
 *       `suffix = suffix * nums[i];`
 *
 *  Complexity Analysis:
 *  - Time Complexity: O(N) two linear passes.
 *  - Auxiliary Space: O(1) extra space (output array does not count toward space complexity per LeetCode rules).
 */
