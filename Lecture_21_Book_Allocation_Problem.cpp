/*
 * ======================================================================================
 *  LECTURE 21: BOOK ALLOCATION PROBLEM (BINARY SEARCH ON ANSWER SPACE)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHAT IS BINARY SEARCH ON ANSWER / SEARCH SPACE?]
 *  --------------------------------------------------------------------------------------
 *  - Traditionally, Binary Search is used on sorted arrays to find an element index.
 *  - Binary Search on Answer is applied when we search for an OPTIMAL VALUE (e.g., minimum or maximum)
 *    within a continuous RANGE of possible answers `[low...high]`.
 *  - Prerequisite: Predicate Function `isValid(val)` MUST be MONOTONIC:
 *    If a candidate answer `mid` is valid, all answers > mid are also valid (or vice versa).
 *
 *  [CONCEPT 2: BOOK ALLOCATION PROBLEM STATEMENT]
 *  --------------------------------------------------------------------------------------
 *  - Given `N` books where `arr[i]` is number of pages in `i-th` book, and `M` students.
 *  - Allocate ALL books to `M` students such that:
 *    1. Each student gets AT LEAST ONE book.
 *    2. Each book is allocated to EXACTLY ONE student.
 *    3. Allocation must be CONTIGUOUS.
 *  - Goal: MINIMIZE the MAXIMUM number of pages allocated to any student.
 *
 *  [CONCEPT 3: DEFINING SEARCH SPACE RANGE [LOW, HIGH]]
 *  --------------------------------------------------------------------------------------
 *  - `low = max(arr)`: Minimum possible answer (a student must read at least the largest single book).
 *  - `high = sum(arr)`: Maximum possible answer (one student reads all books).
 *  - Search Space: Binary Search between `st = max(arr)` and `end = sum(arr)`.
 *
 *  [CONCEPT 4: FEASIBILITY FUNCTION `isValidAllocation(arr, N, M, maxAllowedPages)`]
 *  --------------------------------------------------------------------------------------
 *  Greedy Allocation Verification:
 *  1. Maintain `studentsCount = 1` and `currentPagesSum = 0`.
 *  2. Iterate through books `i = 0 to N-1`:
 *     - If `arr[i] > maxAllowedPages`: Impossible! Return `false`.
 *     - If `currentPagesSum + arr[i] <= maxAllowedPages`: Add book to current student (`currentPagesSum += arr[i]`).
 *     - Else: Allocate book to NEXT student (`studentsCount++`, `currentPagesSum = arr[i]`).
 *  3. Return `true` if `studentsCount <= M`, else `false`.
 *
 *  [CONCEPT 5: BINARY SEARCH REDUCTION LOGIC]
 *  --------------------------------------------------------------------------------------
 *  - Compute `mid = st + (end - st) / 2`.
 *  - If `isValidAllocation(mid)` is TRUE: `mid` is a valid maximum! Record `ans = mid`.
 *    Try to find an EVEN SMALLER valid maximum by searching LEFT: `end = mid - 1`.
 *  - Else: `mid` is too small to allocate within M students! Search RIGHT: `st = mid + 1`.
 *
 *  [CONCEPT 6: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(N * log(sum - max)). (`isValidAllocation` takes O(N), search space takes log(range)).
 *  - Auxiliary Space: O(1).
 */
