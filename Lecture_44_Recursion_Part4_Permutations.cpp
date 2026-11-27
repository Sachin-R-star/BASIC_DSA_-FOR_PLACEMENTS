/*
 * ======================================================================================
 *  LECTURE 44: PERMUTATIONS OF ARRAY / STRING (LEETCODE 46)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PERMUTATION DEFINITION]
 *  --------------------------------------------------------------------------------------
 *  - Permutation: Arrangement of all elements of an array/string into a specific order.
 *  - Total permutations for array of size N = N! (N Factorial).
 *    Example for `[1, 2, 3]`: 3! = 6 permutations: `[1,2,3], [1,3,2], [2,1,3], [2,3,1], [3,1,2], [3,2,1]`.
 *
 *  [CONCEPT 2: BACKTRACKING ALGORITHM BY SWAPPING]
 *  --------------------------------------------------------------------------------------
 *  - Core Idea: Place each eligible element at index `idx` by swapping, recursively permute suffix `idx+1...N-1`,
 *    then UN-SWAP (backtrack) to restore original array order!
 *
 *  Algorithm Steps:
 *  1. Function Signature: `void getPermutations(vector<int>& nums, int idx, vector<vector<int>>& ans)`
 *  2. Base Case:
 *     `if (idx == nums.size()) { ans.push_back(nums); return; }`
 *  3. Loop `i` from `idx` to `nums.size() - 1`:
 *     a) Swap element into position `idx`: `swap(nums[idx], nums[i]);`
 *     b) Recursive Call: `getPermutations(nums, idx + 1, ans);`
 *     c) Backtrack (Restore): `swap(nums[idx], nums[i]);`
 *
 *  [CONCEPT 3: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(N * N!) (N! total permutations, each takes O(N) to copy).
 *  - Auxiliary Space: O(N) call stack depth.
 */
