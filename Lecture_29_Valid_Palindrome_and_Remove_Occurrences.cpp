/*
 * ======================================================================================
 *  LECTURE 29: VALID PALINDROME & REMOVE ALL OCCURRENCES OF SUBSTRING
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: VALID PALINDROME (LEETCODE 125)]
 *  --------------------------------------------------------------------------------------
 *  - Problem Statement: Check if string `s` is a palindrome considering ONLY alphanumeric characters
 *    and ignoring case sensitivity.
 *
 *  - Preprocessing & Two Pointer Approach:
 *    - Pointer `st = 0`, `end = s.length() - 1`.
 *    - While `st < end`:
 *      1. Skip non-alphanumeric characters at `st`: `while (st < end && !isalnum(s[st])) st++;`
 *      2. Skip non-alphanumeric characters at `end`: `while (st < end && !isalnum(s[end])) end--;`
 *      3. Compare lowercase characters: `if (tolower(s[st]) != tolower(s[end])) return false;`
 *      4. Increment `st++`, Decrement `end--`.
 *    - Return `true`.
 *  - Time Complexity: O(N). Space: O(1).
 *
 *  [CONCEPT 2: REMOVE ALL OCCURRENCES OF A SUBSTRING (LEETCODE 1910)]
 *  --------------------------------------------------------------------------------------
 *  - Problem Statement: Given string `s` and substring `part`, repeatedly remove leftmost occurrence
 *    of `part` from `s` until `s` no longer contains `part`.
 *
 *  - Approach 1 (String `find()` and `erase()`):
 *    - Loop while `s.length() > 0 && s.find(part) != string::npos`:
 *      `s.erase(s.find(part), part.length());`
 *    - Time Complexity: O(N^2 / M) where N is string length, M is part length.
 *
 *  - Approach 2 (Stack / StringBuilder Approach):
 *    - Push characters one by one onto result string `ans`.
 *    - Whenever `ans.length() >= part.length()`, check if suffix of `ans` matches `part`.
 *    - If match found, pop/erase last `part.length()` characters from `ans`.
 *    - Time Complexity: O(N * M).
 */
