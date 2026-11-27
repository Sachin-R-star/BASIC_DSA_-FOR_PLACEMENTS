/*
 * ======================================================================================
 *  LECTURE 32: REVERSE WORDS IN A STRING (LEETCODE 151)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM STATEMENT & EDGE CASES]
 *  --------------------------------------------------------------------------------------
 *  - Given input string `s`, reverse the order of words.
 *  - Word Definition: Sequence of non-space characters.
 *  - String Constraints:
 *    1. May contain leading or trailing spaces (MUST be trimmed).
 *    2. May contain multiple spaces between words (MUST be reduced to a single space).
 *    3. Returned string must not contain leading/trailing spaces.
 *
 *  [CONCEPT 2: ALGORITHM APPROACHES]
 *  --------------------------------------------------------------------------------------
 *  1. Two Pass Approach (Extract & Reverse):
 *     - Traverse string, extract words separated by space, store words in a `vector<string>`.
 *     - Reverse vector of words and concatenate them separated by single space.
 *     - Time Complexity: O(N), Space: O(N).
 *
 *  2. In-Place String Reversal Approach (O(1) Auxiliary Space):
 *     - Step 1: Reverse entire string `s` in-place.
 *     - Step 2: Reverse individual words in-place back to correct character order.
 *     - Step 3: Clean up extra spaces using two pointers (`i` and `j`).
 *     - Time Complexity: O(N), Space: O(1) in-place.
 */
