/*
 * ======================================================================================
 *  LECTURE 53: QUICK SORT ALGORITHM (DIVIDE & CONQUER)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: ALGORITHM PARADIGM & PIVOT SELECTION]
 *  --------------------------------------------------------------------------------------
 *  - Quick Sort is a Divide and Conquer, comparison-based, in-place sorting algorithm.
 *  - Pivot Element: Pick an element from array as `pivot` (e.g., last element `arr[high]`).
 *  - Partitioning Step: Rearrange array such that:
 *    - All elements LESS THAN OR EQUAL to `pivot` are placed to its LEFT.
 *    - All elements GREATER than `pivot` are placed to its RIGHT.
 *    - `pivot` is placed at its exact final SORTED INDEX `pIdx`.
 *
 *  [CONCEPT 2: LOMUTO PARTITION ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  Function `int partition(vector<int>& arr, int low, int high)`:
 *  1. Set `pivot = arr[high]`.
 *  2. Set pointer `i = low - 1` (tracks boundary of elements <= pivot).
 *  3. Loop `j` from `low` to `high - 1`:
 *     - If `arr[j] <= pivot`:
 *       Increment `i++`, swap `arr[i]` and `arr[j]`.
 *  4. Swap pivot to correct spot: `swap(arr[i + 1], arr[high])`.
 *  5. Return pivot index `i + 1`.
 *
 *  [CONCEPT 3: RECURSIVE QUICK SORT FUNCTION]
 *  --------------------------------------------------------------------------------------
 *  - `quickSort(arr, low, high)`:
 *    1. Base Case: `if (low >= high) return;`
 *    2. Partition: `int pIdx = partition(arr, low, high);`
 *    3. Recursive Calls:
 *       - Sort Left Subarray: `quickSort(arr, low, pIdx - 1);`
 *       - Sort Right Subarray: `quickSort(arr, pIdx + 1, high);`
 *
 *  [CONCEPT 4: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Best / Average Case Time: O(N log N) (Balanced partitions).
 *  - Worst Case Time: O(N^2) (Occurs when array is already sorted and worst element chosen as pivot).
 *  - Space Complexity: O(log N) average call stack depth, O(N) worst case call stack depth.
 *  - Stability: UNSTABLE sorting algorithm.
 */
