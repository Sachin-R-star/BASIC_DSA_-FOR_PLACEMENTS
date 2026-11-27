/*
 * ======================================================================================
 *  LECTURE 22: PAINTER'S PARTITION PROBLEM
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM STATEMENT & STRUCTURAL ANALOGY]
 *  --------------------------------------------------------------------------------------
 *  - Problem Statement: Given `N` boards of lengths `arr[0...N-1]` and `M` painters.
 *    Each painter takes 1 unit of time to paint 1 unit board length.
 *    Painters paint contiguous sections of boards.
 *  - Goal: Find MINIMUM TIME required to paint all boards under given constraints.
 *
 *  - Structural Analogy:
 *    Painter's Partition Problem is ISOMORPHIC (100% Identical Logic) to Book Allocation Problem!
 *    - Books -> Boards.
 *    - Pages -> Board Lengths.
 *    - Students -> Painters.
 *    - Max Pages per Student -> Max Time per Painter.
 *
 *  [CONCEPT 2: SEARCH SPACE DEFINITION]
 *  --------------------------------------------------------------------------------------
 *  - `low = max(arr)`: Max length of a single board (minimum time a painter must spend).
 *  - `high = sum(arr)`: Sum of all board lengths (time taken if 1 painter paints everything).
 *  - Search Range: `st = max(arr)` to `end = sum(arr)`.
 *
 *  [CONCEPT 3: FEASIBILITY CHECK & BINARY SEARCH REDUCTION]
 *  --------------------------------------------------------------------------------------
 *  - Function `isPossible(arr, N, M, maxAllowedTime)`:
 *    Greedily counts number of painters needed if no painter is allowed to work more than `maxAllowedTime`.
 *    If `paintersNeeded <= M`, return `true`, else `false`.
 *
 *  - Reduction Logic:
 *    - If `isPossible(mid)` is true: Save `ans = mid`; Search LEFT (`end = mid - 1`) to minimize time further.
 *    - Else: `mid` is insufficient; Search RIGHT (`st = mid + 1`).
 *
 *  [CONCEPT 4: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(N * log(sum - max)).
 *  - Auxiliary Space: O(1) constant extra space.
 */
