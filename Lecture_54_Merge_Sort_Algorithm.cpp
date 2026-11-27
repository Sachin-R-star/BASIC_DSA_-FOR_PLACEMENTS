/*
 * ======================================================================================
 *  LECTURE 54: MERGE SORT ALGORITHM (DIVIDE & CONQUER)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: ALGORITHM PARADIGM]
 *  --------------------------------------------------------------------------------------
 *  - Merge Sort is a Divide and Conquer, comparison-based, STABLE sorting algorithm.
 *  - Three Steps:
 *    1. Divide: Divide array into two equal halves at `mid = low + (high - low) / 2`.
 *    2. Conquer: Recursively sort Left Half `[low...mid]` and Right Half `[mid+1...high]`.
 *    3. Combine: Merge the two sorted halves into a single sorted array.
 *
 *  [CONCEPT 2: MERGE PROCEDURE]
 *  --------------------------------------------------------------------------------------
 *  Function `void merge(vector<int>& arr, int low, int mid, int high)`:
 *  1. Maintain pointer `i = low` (left array), pointer `j = mid + 1` (right array).
 *  2. Create temporary array `temp`.
 *  3. Compare `arr[i]` and `arr[j]`, push smaller element into `temp`, advance pointer.
 *  4. Copy remaining elements from left or right subarray into `temp`.
 *  5. Copy `temp` elements back into original array `arr[low...high]`.
 *
 *  [CONCEPT 3: RECURSIVE MERGE SORT FUNCTION]
 *  --------------------------------------------------------------------------------------
 *  - `mergeSort(arr, low, high)`:
 *    1. Base Case: `if (low >= high) return;`
 *    2. Compute `mid = low + (high - low) / 2;`
 *    3. `mergeSort(arr, low, mid);`
 *    4. `mergeSort(arr, mid + 1, high);`
 *    5. `merge(arr, low, mid, high);`
 *
 *  [CONCEPT 4: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(N log N) in ALL cases (Best, Average, Worst).
 *  - Auxiliary Space: O(N) for temporary array + O(log N) call stack space.
 *  - Stability: STABLE sorting algorithm.
 */
