/*
 * ======================================================================================
 *  LECTURE 42: RECURSION PART 2 (FIBONACCI, ARRAY SORTED CHECK & BINARY SEARCH)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: FIBONACCI NUMBERS & RECURSION TREE]
 *  --------------------------------------------------------------------------------------
 *  - Fibonacci Sequence: `0, 1, 1, 2, 3, 5, 8, 13...`
 *  - Recurrence Relation: `fib(n) = fib(n - 1) + fib(n - 2)`
 *  - Base Cases: `fib(0) = 0`, `fib(1) = 1`.
 *  - Recursion Tree Visualization:
 *    Calling `fib(4)` spawns two branches: `fib(3)` and `fib(2)`.
 *    - Overlapping Subproblems: `fib(2)` is calculated multiple times independently!
 *  - Time Complexity: O(2^N) exponential. Space: O(N) call stack height.
 *
 *  [CONCEPT 2: CHECK IF ARRAY IS SORTED USING RECURSION]
 *  --------------------------------------------------------------------------------------
 *  - Function `isSorted(arr, n)`:
 *    - Base Case: `if (n == 0 || n == 1) return true;`
 *    - Check First Two Elements: `if (arr[0] > arr[1]) return false;`
 *    - Recursive Step: `return isSorted(arr + 1, n - 1);`
 *  - Time Complexity: O(N). Space: O(N) call stack space.
 *
 *  [CONCEPT 3: RECURSIVE BINARY SEARCH]
 *  --------------------------------------------------------------------------------------
 *  - Base Case: `if (st > end) return -1;`
 *  - Logic: Compute `mid`. If `arr[mid] == target`, return `mid`.
 *    If `target < arr[mid]`, return `recursiveBS(arr, st, mid - 1, target)`.
 *    Else return `recursiveBS(arr, mid + 1, end, target)`.
 *  - Time Complexity: O(log N). Space: O(log N) call stack depth.
 */
