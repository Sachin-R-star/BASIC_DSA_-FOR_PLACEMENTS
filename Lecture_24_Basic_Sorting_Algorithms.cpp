/*
 * ======================================================================================
 *  LECTURE 24: BASIC SORTING ALGORITHMS (BUBBLE, SELECTION & INSERTION SORT)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHAT IS SORTING & STABILITY]
 *  --------------------------------------------------------------------------------------
 *  - Sorting: Arranging elements of an array in a specific order (Ascending or Descending).
 *  - Stable Sorting Algorithm: Preserves the relative order of duplicate elements with equal keys.
 *  - Unstable Sorting Algorithm: May change relative order of duplicate elements.
 *
 *  [CONCEPT 2: BUBBLE SORT ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  - Core Idea: Repeatedly swap adjacent elements if they are in wrong order. Larger elements
 *    "bubble up" to the end of the array in each pass.
 *  - Algorithm Steps:
 *    - Outer loop `i` from 0 to N-2 (Pass count).
 *    - Inner loop `j` from 0 to N-i-2 (Comparing `arr[j]` and `arr[j+1]`).
 *    - If `arr[j] > arr[j+1]`: Swap them.
 *  - Optimization (Adaptive Bubble Sort):
 *    Maintain boolean `isSwapped = false`. If no swaps occur during an entire inner loop pass,
 *    array is ALREADY SORTED! Break outer loop early.
 *  - Complexities:
 *    - Time: Worst/Average O(N^2), Best Case (Optimized) O(N).
 *    - Space: O(1) in-place.
 *    - Stability: STABLE.
 *
 *  [CONCEPT 3: SELECTION SORT ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  - Core Idea: Divide array into sorted and unsorted parts. Repeatedly select the MINIMUM element
 *    from unsorted part and swap it with first element of unsorted part.
 *  - Algorithm Steps:
 *    - Outer loop `i` from 0 to N-2 (Current placement position).
 *    - Inner loop `j` from `i+1` to N-1 (Find index `minIndex` of smallest element).
 *    - Swap `arr[i]` with `arr[minIndex]`.
 *  - Complexities:
 *    - Time: O(N^2) in all cases (Best, Worst, Average).
 *    - Space: O(1) in-place.
 *    - Stability: UNSTABLE (due to long-distance swaps).
 *
 *  [CONCEPT 4: INSERTION SORT ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  - Core Idea: Similar to sorting playing cards in hand. Build sorted array one element at a time
 *    by shifting larger elements right and inserting current element into correct position.
 *  - Algorithm Steps:
 *    - Outer loop `i` from 1 to N-1 (Current element `curr = arr[i]`).
 *    - Pointer `prev = i - 1`.
 *    - Inner loop `while (prev >= 0 && arr[prev] > curr)`: Shift `arr[prev+1] = arr[prev]`; Decrement `prev--`.
 *    - Insert: `arr[prev+1] = curr`.
 *  - Complexities:
 *    - Time: Worst/Average O(N^2), Best Case O(N) (when already sorted).
 *    - Space: O(1) in-place.
 *    - Stability: STABLE.
 */
