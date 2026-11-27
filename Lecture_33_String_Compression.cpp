/*
 * ======================================================================================
 *  LECTURE 33: STRING COMPRESSION (LEETCODE 443)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM STATEMENT]
 *  --------------------------------------------------------------------------------------
 *  - Given array of characters `chars`, compress it in-place using following algorithm:
 *    - Begin with empty string `s`. For each group of consecutive repeating characters:
 *      1. If group length is 1, append character to `s`.
 *      2. Otherwise, append character followed by group's length.
 *  - Modify input array `chars` in-place and return NEW LENGTH of array.
 *  - Constraint: Must solve with O(1) extra memory!
 *
 *  [CONCEPT 2: TWO POINTER READ/WRITE ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  - Pointer `idx` (Write Pointer): Tracks position to write compressed characters in `chars`.
 *  - Pointer `i` (Read Pointer): Scans through array reading character groups.
 *
 *  Algorithm Steps:
 *  1. Set `idx = 0`, `i = 0`.
 *  2. While `i < N`:
 *     a) Record current character `currChar = chars[i]`, start `count = 0`.
 *     b) Count consecutive occurrences of `currChar`:
 *        `while (i < N && chars[i] == currChar) { count++; i++; }`
 *     c) Write character at write pointer: `chars[idx++] = currChar;`
 *     d) If `count > 1`:
 *        - Convert `count` to string digits (`to_string(count)`).
 *        - Write each digit char into `chars[idx++]`.
 *  3. Return `idx` (new compressed length).
 *
 *  [CONCEPT 3: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(N) single linear scan.
 *  - Auxiliary Space: O(1) in-place modification.
 */
