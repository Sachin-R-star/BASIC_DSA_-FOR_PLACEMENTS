/*
 * ======================================================================================
 *  LECTURE 31: PERMUTATION IN STRING (SLIDING WINDOW ANAGRAM SEARCH)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM STATEMENT (LEETCODE 567)]
 *  --------------------------------------------------------------------------------------
 *  - Given two strings `s1` and `s2`, return `true` if `s2` contains a permutation of `s1`, or `false` otherwise.
 *  - In other words, check if any substring of `s2` is an ANAGRAM of `s1`.
 *  - Anagram Definition: String formed by rearranging characters of another string using same frequencies.
 *
 *  [CONCEPT 2: SLIDING WINDOW TECHNIQUE WITH FREQUENCY HASHING]
 *  --------------------------------------------------------------------------------------
 *  - Key Property: Every permutation of `s1` MUST have exact same length `len(s1)` and identical character frequencies.
 *  - Algorithm Steps:
 *    1. Edge Case: If `s1.length() > s2.length()`, return `false`.
 *    2. Create Frequency Arrays:
 *       `count1[26]` (stores character counts of `s1`).
 *       `count2[26]` (stores character counts of current sliding window in `s2`).
 *    3. Initial Window (First `windowSize = s1.length()` elements):
 *       Populate `count1` for `s1` and initial `count2` for `s2[0 ... windowSize-1]`.
 *    4. Compare Initial Window: If `isSame(count1, count2)` is true, return `true`.
 *    5. Slide Window Across `s2` (from index `i = windowSize` to `s2.length() - 1`):
 *       - Include new right character: `count2[s2[i] - 'a']++`.
 *       - Exclude old left character: `count2[s2[i - windowSize] - 'a']--`.
 *       - Compare `isSame(count1, count2)`. If match found, return `true`.
 *    6. If loop finishes without match, return `false`.
 *
 *  [CONCEPT 3: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(26 * N2) = O(N2) where N2 is length of `s2`. (Array comparison takes O(26) constant time).
 *  - Auxiliary Space: O(26) = O(1) constant extra space for frequency arrays.
 */
