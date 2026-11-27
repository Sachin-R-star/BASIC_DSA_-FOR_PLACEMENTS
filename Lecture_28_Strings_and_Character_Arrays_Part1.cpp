/*
 * ======================================================================================
 *  LECTURE 28: STRINGS & CHARACTER ARRAYS IN C++ (PART 1)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: CHARACTER ARRAYS (C-STYLE STRINGS)]
 *  --------------------------------------------------------------------------------------
 *  - Character Array: Array of `char` elements terminating with a special NULL CHARACTER `\0`.
 *  - Null Character (`\0`): ASCII value 0. Serves as sentinel marker indicating end of string in memory.
 *  - Memory Size: String of length N requires array size `N + 1` to accommodate `\0`.
 *    Example: `char str[] = "Hello";` (Occupies 6 Bytes: 'H','e','l','l','o','\0').
 *
 *  [CONCEPT 2: INPUT / OUTPUT FOR CHARACTER ARRAYS]
 *  --------------------------------------------------------------------------------------
 *  - Standard Input `cin >> str;`: Stops reading at first whitespace (Space, Tab, Newline).
 *  - Full Line Input `cin.getline(str, len);`: Reads complete line including spaces until newline `\n`.
 *
 *  [CONCEPT 3: C++ `std::string` CLASS]
 *  --------------------------------------------------------------------------------------
 *  - Dynamic string class (`#include <string>`).
 *  - Automatically manages dynamic memory resizing.
 *  - Input full line: `getline(cin, str);`.
 *
 *  Key Member Functions:
 *  - `length()` / `size()`: Returns number of characters.
 *  - `push_back(ch)` / `pop_back()`: Adds/removes character at end.
 *  - `substr(pos, len)`: Extracts substring of length `len` starting at `pos`.
 *  - `find("sub")`: Returns starting index of substring, or `string::npos` if absent.
 *  - String Concatenation: Uses `+` operator (`s1 + s2`).
 *  - String Comparison: Relational operators (`==`, `<`, `>`) compare strings lexicographically.
 *
 *  [CONCEPT 4: CORE STRING ALGORITHMS]
 *  --------------------------------------------------------------------------------------
 *  1. String Reversal: Two pointer swap from `0` and `N-1`.
 *  2. Checking Palindrome: Compare characters at `st` and `end` moving inward.
 */
