/*
 * ======================================================================================
 *  LECTURE 40: 4SUM PROBLEM (LEETCODE 18)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM STATEMENT & INTEGER OVERFLOW PREVENTION]
 *  --------------------------------------------------------------------------------------
 *  - Given array `nums` of N integers and `target`, return all UNIQUE quadruplets `[a, b, c, d]`
 *    such that `nums[a] + nums[b] + nums[c] + nums[d] == target`.
 *  - Integer Overflow Warning: Sum of four large 32-bit integers can exceed `INT_MAX`!
 *    Always cast sum calculation to `long long`: `long long sum = (long long)nums[i] + nums[j] + nums[k] + nums[l];`
 *
 *  [CONCEPT 2: OPTIMAL ALGORITHM (NESTED LOOPS + TWO POINTERS)]
 *  --------------------------------------------------------------------------------------
 *  1. Sort array: `std::sort(nums.begin(), nums.end())`.
 *  2. Outer Loop `i` (0 to N-4):
 *     - Skip duplicates: `if (i > 0 && nums[i] == nums[i-1]) continue;`
 *  3. Second Loop `j` (`i+1` to N-3):
 *     - Skip duplicates: `if (j > i+1 && nums[j] == nums[j-1]) continue;`
 *  4. Two Pointer Search: `k = j + 1`, `l = N - 1`.
 *     - While `k < l`:
 *       - Calculate `sum`.
 *       - If `sum == target`: Record quadruplet, `k++`, `l--`, skip duplicate `k` and `l`.
 *       - If `sum < target`: `k++`.
 *       - If `sum > target`: `l--`.
 *
 *  [CONCEPT 3: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(N^3).
 *  - Auxiliary Space: O(1) constant extra space.
 */
