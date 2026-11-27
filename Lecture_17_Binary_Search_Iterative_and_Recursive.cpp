/*
 * ======================================================================================
 *  LECTURE 17: BINARY SEARCH ALGORITHM (ITERATIVE & RECURSIVE)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PRE-REQUISITE & SEARCH SPACE REDUCTION]
 *  --------------------------------------------------------------------------------------
 *  - Mandatory Prerequisite: Array MUST be SORTED (Ascending or Descending order).
 *  - Core Idea (Divide & Conquer):
 *    Compare target element with middle element `arr[mid]`.
 *    1. If `target == arr[mid]`: Element found! Return index `mid`.
 *    2. If `target < arr[mid]`: Target MUST lie in LEFT half. Eliminate entire right half by setting `high = mid - 1`.
 *    3. If `target > arr[mid]`: Target MUST lie in RIGHT half. Eliminate entire left half by setting `low = mid + 1`.
 *
 *  [CONCEPT 2: MID CALCULATION & INTEGER OVERFLOW PREVENTION]
 *  --------------------------------------------------------------------------------------
 *  - Naive Formula: `mid = (low + high) / 2`
 *  - Overflow Risk: If `low` and `high` are large positive integers near `INT_MAX` (2 * 10^9), `(low + high)` exceeds `2^31 - 1`,
 *    causing Integer Overflow leading to negative index crash!
 *  - SAFE FORMULA: `mid = low + (high - low) / 2`
 *    Mathematically identical, but prevents integer overflow completely!
 *
 *  [CONCEPT 3: ITERATIVE BINARY SEARCH ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  Algorithm Steps:
 *  1. Set search boundary `st = 0` and `end = N - 1`.
 *  2. Loop while `st <= end`:
 *     a) Compute `mid = st + (end - st) / 2`.
 *     b) If `arr[mid] == target`, return `mid`.
 *     c) If `target > arr[mid]`, set `st = mid + 1`.
 *     d) Else set `end = mid - 1`.
 *  3. If loop terminates without returning, target is absent. Return `-1`.
 *
 *  [CONCEPT 4: RECURSIVE BINARY SEARCH ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  Function Signature: `int binSearch(vector<int>& arr, int st, int end, int target)`
 *  1. Base Case: `if (st > end) return -1;`
 *  2. Mid Calculation: `int mid = st + (end - st) / 2;`
 *  3. Recursive Step:
 *     - If `arr[mid] == target`: Return `mid`.
 *     - If `target > arr[mid]`: Return `binSearch(arr, mid + 1, end, target);`
 *     - Else: Return `binSearch(arr, st, mid - 1, target);`
 *
 *  [CONCEPT 5: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Search Space Reduction per step: N -> N/2 -> N/4 -> N/8 ... -> 1.
 *  - Total Steps `k`: `N / 2^k = 1  =>  2^k = N  =>  k = log2(N)`.
 *  - Time Complexity: Best Case O(1), Worst/Average Case O(log N).
 *  - Auxiliary Space: Iterative O(1), Recursive O(log N) due to call stack depth.
 */
