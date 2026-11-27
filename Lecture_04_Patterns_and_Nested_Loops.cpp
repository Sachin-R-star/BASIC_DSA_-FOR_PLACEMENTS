/*
 * ======================================================================================
 *  LECTURE 04: PATTERNS & NESTED LOOP LOGIC IN C++
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: MASTERING PATTERN PROBLEMS]
 *  --------------------------------------------------------------------------------------
 *  Pattern printing problems develop logical thinking, loop indexing, and matrix mapping skills.
 *  All 2D grid patterns follow a standard 3-step structural approach:
 *
 *  Step 1: Identify Outer Loop (`i`):
 *          - Controls total number of rows (e.g., `i` goes from `1` to `N` or `0` to `N-1`).
 *  Step 2: Identify Inner Loop (`j`):
 *          - Controls total number of columns printed in row `i`.
 *          - Determine formula relating column count to current row `i` (e.g., `j` from `1` to `i`, or `j` from `1` to `N`).
 *  Step 3: Identify Printed Character / Value:
 *          - Determine what to print inside inner loop: static symbol ('*'), row index (`i`), column index (`j`),
 *            continuous counter, or character conversion (`'A' + j - 1`).
 *  Step 4: Newline Insertion:
 *          - Print `std::cout << "\n";` after inner loop completes for each row.
 *
 *  [CONCEPT 2: CLASSIFICATION OF PATTERNS]
 *  --------------------------------------------------------------------------------------
 *  1. Square / Solid Matrix Patterns (N x N Grid):
 *     - Outer loop: `i = 1 to N`
 *     - Inner loop: `j = 1 to N`
 *     - Example: Number grid, Character grid ('A B C D').
 *
 *  2. Right-Angled Triangular Patterns:
 *     - Outer loop: `i = 1 to N`
 *     - Inner loop: `j = 1 to i` (columns equal current row number).
 *     - Variations:
 *       a) Star Triangle: Print '*'.
 *       b) Same Number per Row: Print `i`.
 *       c) Incremental Column Number: Print `j`.
 *       d) Continuous Counting (Floyd's Triangle): Print continuous counter variable incremented each time.
 *       e) Reverse Number Triangle: Inner loop prints `i` down to `1`.
 *
 *  3. Inverted Triangular Patterns:
 *     - Outer loop: `i = 1 to N`
 *     - Inner loop: `j = 1 to (N - i + 1)` or `i` from `N` down to `1`.
 *
 *  4. Triangular Patterns with Leading Spaces:
 *     - Each row consists of two parts: Spaces then Stars/Numbers.
 *     - Outer loop: `i = 1 to N`
 *     - Space loop: `j = 1 to (N - i)`
 *     - Star/Content loop: `j = 1 to i`
 *
 *  5. Pyramid & Diamond Patterns:
 *     - Full Pyramid: Row `i` has `(N - i)` spaces and `(2 * i - 1)` stars/characters.
 *     - Diamond: Upper Half (Pyramid of `N` rows) + Lower Half (Inverted Pyramid of `N-1` rows).
 *     - Butterfly Pattern: Combines left right-angled triangle, middle spaces `2*(N-i)`, and right right-angled triangle.
 *     - Hollow Diamond / Hollow Square: Prints characters ONLY when on boundary (`i == 1 || i == N || j == 1 || j == N`).
 */
