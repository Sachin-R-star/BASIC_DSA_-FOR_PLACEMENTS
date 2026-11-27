/*
 * ======================================================================================
 *  LECTURE 46: RAT IN A MAZE PROBLEM (BACKTRACKING)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM STATEMENT]
 *  --------------------------------------------------------------------------------------
 *  - Given an `N x N` grid (maze) where `maze[r][c] == 1` represents an open path, and `0` represents a blocked wall.
 *  - A rat starts at `(0, 0)` and wants to reach destination `(N-1, N-1)`.
 *  - Valid Directions: 'D' (Down), 'L' (Left), 'R' (Right), 'U' (Up).
 *  - Goal: Find ALL valid paths in lexicographical order.
 *
 *  [CONCEPT 2: BACKTRACKING ALGORITHM & VISITED MATRIX]
 *  --------------------------------------------------------------------------------------
 *  - Infinite Loop Prevention: Without tracking visited cells, rat could oscillate indefinitely between adjacent open cells (e.g., Right then Left).
 *  - Maintain `visited[N][N]` boolean matrix (or temporarily mark `maze[r][c] = 0`).
 *
 *  Algorithm Steps:
 *  1. Base Case: `if (r == N - 1 && c == N - 1)` -> Destination reached! Add current path string to result vector.
 *  2. Mark Current Cell Visited: `visited[r][c] = true;`
 *  3. Explore 4 Directions in Lexicographical Order ('D', 'L', 'R', 'U'):
 *     - Down: `r + 1, c` (if valid & unvisited).
 *     - Left: `r, c - 1` (if valid & unvisited).
 *     - Right: `r, c + 1` (if valid & unvisited).
 *     - Up: `r - 1, c` (if valid & unvisited).
 *  4. BACKTRACK STEP: Unmark current cell so other paths can use it! `visited[r][c] = false;`
 *
 *  [CONCEPT 3: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(4^(N^2)) worst case (4 choices at each cell).
 *  - Auxiliary Space: O(N^2) for visited matrix + recursion call stack.
 */
