/*
 * ======================================================================================
 *  LECTURE 43: SUBSETS / POWER SET & BACKTRACKING (LEETCODE 78 & 90)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHAT IS BACKTRACKING?]
 *  --------------------------------------------------------------------------------------
 *  - Backtracking is an algorithmic paradigm that tries to build a solution incrementally,
 *    one piece at a time, removing solutions that fail to satisfy problem constraints (UNDO / BACKTRACK step).
 *  - Core Pattern:
 *    `CHOOSE` -> `RECURSE` -> `UN-CHOOSE (BACKTRACK)`
 *
 *  [CONCEPT 2: SUBSETS / POWER SET PROBLEM (LEETCODE 78)]
 *  --------------------------------------------------------------------------------------
 *  - Problem Statement: Given integer array `nums` of unique elements, return all possible SUBSETS (Power Set).
 *  - Include / Exclude Decision Tree:
 *    For each element at index `i`, we have TWO choices:
 *    1. Choice A: EXCLUDE `nums[i]` from current subset, move to `i+1`.
 *    2. Choice B: INCLUDE `nums[i]` in current subset, move to `i+1`, then pop/remove `nums[i]` (Backtrack).
 *
 *  Algorithm Steps:
 *  - Base Case: `if (i == nums.size()) { result.push_back(currSubset); return; }`
 *  - Exclude Call: `findSubsets(nums, i + 1, currSubset, result);`
 *  - Include Call:
 *    `currSubset.push_back(nums[i]);`
 *    `findSubsets(nums, i + 1, currSubset, result);`
 *    `currSubset.pop_back();` // Backtracking Step!
 *
 *  - Complexities: Total subsets = 2^N.
 *    - Time Complexity: O(N * 2^N).
 *    - Space Complexity: O(N) recursion depth + O(N * 2^N) result space.
 *
 *  [CONCEPT 3: SUBSETS II - HANDLING DUPLICATES (LEETCODE 90)]
 *  --------------------------------------------------------------------------------------
 *  - When array contains duplicate elements, sort array first (`std::sort`).
 *  - Skip duplicate branches during inclusion/exclusion loop to ensure unique output subsets.
 */
