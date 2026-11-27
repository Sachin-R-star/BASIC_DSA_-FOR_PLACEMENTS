/*
 * ======================================================================================
 *  LECTURE 20: SINGLE ELEMENT IN A SORTED ARRAY (LEETCODE 540)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM STATEMENT & CONSTRAINTS]
 *  --------------------------------------------------------------------------------------
 *  - Given a sorted array where EVERY element appears EXACTLY TWICE except for ONE single element
 *    which appears EXACTLY ONCE.
 *  - Find the single unique element.
 *  - Constraint: Algorithm MUST run in O(log N) time and O(1) space!
 *
 *  [CONCEPT 2: INDEX PARITY OBSERVATION]
 *  --------------------------------------------------------------------------------------
 *  Let's observe index pairs BEFORE and AFTER the single element:
 *
 *  1. BEFORE Single Element:
 *     - Duplicate pairs start at EVEN index and end at ODD index.
 *     - Pattern: `(Even, Odd)` -> `arr[even] == arr[odd]`.
 *     - Example: Index 0,1 are same; Index 2,3 are same.
 *
 *  2. AFTER Single Element:
 *     - Duplicate pairs shift! They start at ODD index and end at EVEN index.
 *     - Pattern: `(Odd, Even)` -> `arr[odd] == arr[even]`.
 *     - Example: Index 5,6 are same; Index 7,8 are same.
 *
 *  [CONCEPT 3: BINARY SEARCH ON INDEX PARITY]
 *  --------------------------------------------------------------------------------------
 *  Algorithm Boundary: `st = 0`, `end = N - 1`.
 *
 *  At `mid`:
 *  1. Unique Check Edge Cases:
 *     - If `mid == 0` or `mid == N-1`: Handle boundaries.
 *     - If `arr[mid] != arr[mid-1]` AND `arr[mid] != arr[mid+1]`: Found single element! Return `arr[mid]`.
 *  2. Parity Check to Decide Search Direction:
 *     - If `mid` is EVEN:
 *       - If `arr[mid] == arr[mid+1]`: Pair pattern is `(Even, Odd)`. We are BEFORE single element! Search RIGHT: `st = mid + 1`.
 *       - Else (`arr[mid] == arr[mid-1]`): We are AFTER single element! Search LEFT: `end = mid - 1`.
 *     - If `mid` is ODD:
 *       - If `arr[mid] == arr[mid-1]`: Pair pattern is `(Even, Odd)`. We are BEFORE single element! Search RIGHT: `st = mid + 1`.
 *       - Else (`arr[mid] == arr[mid+1]`): We are AFTER single element! Search LEFT: `end = mid - 1`.
 *
 *  [CONCEPT 4: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(log N) binary search.
 *  - Auxiliary Space: O(1) iterative space.
 */
