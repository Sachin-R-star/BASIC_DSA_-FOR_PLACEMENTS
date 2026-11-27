/*
 * ======================================================================================
 *  LECTURE 11: MAJORITY ELEMENT (MOORE'S VOTING ALGO) & PAIR SUM
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: MAJORITY ELEMENT PROBLEM (LEETCODE 169)]
 *  --------------------------------------------------------------------------------------
 *  - Problem Statement: Given an array of size N, find element that appears MORE THAN N/2 times.
 *    Assumed that majority element always exists in input.
 *
 *  1. Brute Force Approach:
 *     - For each element, count its occurrences using inner loop.
 *     - Time Complexity: O(N^2), Auxiliary Space: O(1).
 *
 *  2. Better Approach 1 (Sorting):
 *     - Sort array. The majority element occupying > N/2 slots MUST be present at middle index `arr[N/2]`.
 *     - Time Complexity: O(N log N), Auxiliary Space: O(1) or O(N) depending on sort.
 *
 *  3. Better Approach 2 (Hash Map / Frequency Counter):
 *     - Count frequency of each element in hash map. Return element with count > N/2.
 *     - Time Complexity: O(N), Auxiliary Space: O(N).
 *
 *  4. OPTIMAL APPROACH - MOORE'S VOTING ALGORITHM:
 *     - Core Insight (Pair Cancellation):
 *       If we pair up distinct elements in array and cancel them out, the majority element
 *       (which appears > N/2 times) will ALWAYS remain uncanceled at the end!
 *
 *     Algorithm Steps:
 *     Phase 1: Candidate Selection:
 *     - Maintain `freq = 0` and `ans = 0` (candidate).
 *     - Traverse array:
 *       - If `freq == 0`, set current element as candidate (`ans = arr[i]`).
 *       - If `arr[i] == ans`, increment `freq++`.
 *       - Else decrement `freq--`.
 *
 *     Phase 2: Candidate Verification (Required if majority element existence is not guaranteed):
 *     - Count actual frequency of candidate `ans` in array. If count > N/2, return `ans`; else no majority element.
 *
 *     Complexity:
 *     - Time Complexity: O(N) single pass.
 *     - Auxiliary Space: O(1) constant extra space.
 *
 *  [CONCEPT 2: PAIR SUM PROBLEM (TWO POINTER APPROACH)]
 *  --------------------------------------------------------------------------------------
 *  - Problem Statement: Given SORTED array and target sum, find two indices whose elements sum to target.
 *  - Brute Force: Check all pairs using two nested loops. Time: O(N^2).
 *  - Two Pointer Approach on Sorted Array:
 *    - Place `st = 0` (start pointer) and `end = N - 1` (end pointer).
 *    - Calculate `pairSum = arr[st] + arr[end]`.
 *    - If `pairSum == target`: Found pair! Return indices.
 *    - If `pairSum > target`: Decrement `end--` (need smaller sum).
 *    - If `pairSum < target`: Increment `st++` (need larger sum).
 *  - Time Complexity: O(N) single pass.
 *  - Auxiliary Space: O(1).
 */
