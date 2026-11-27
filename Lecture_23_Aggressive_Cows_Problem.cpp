/*
 * ======================================================================================
 *  LECTURE 23: AGGRESSIVE COWS PROBLEM (SPOJ / LEETCODE MAGNETIC FORCE)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM STATEMENT & MAXIMIN OBJECTIVE]
 *  --------------------------------------------------------------------------------------
 *  - Given array `stalls` containing positions of N stalls, and `C` aggressive cows.
 *  - Assign cows to stalls such that the MINIMUM DISTANCE between any two cows is AS LARGE AS POSSIBLE.
 *  - Goal: MAXIMIZE THE MINIMUM DISTANCE (Maximin Problem).
 *
 *  [CONCEPT 2: PRE-PROCESSING & SEARCH SPACE RANGE]
 *  --------------------------------------------------------------------------------------
 *  1. Sort Stall Positions:
 *     stalls must be sorted in ascending order (`std::sort(stalls.begin(), stalls.end())`)
 *     so that distances can be calculated linearly!
 *
 *  2. Search Space for Distance `d`:
 *     - `low = 1`: Minimum possible distance between two adjacent stalls.
 *     - `high = stalls[N-1] - stalls[0]`: Maximum possible distance (distance between extreme ends).
 *     - Range: `st = 1` to `end = stalls[N-1] - stalls[0]`.
 *
 *  [CONCEPT 3: GREEDY FEASIBILITY CHECK `isCompatible(stalls, N, C, minDistance)`]
 *  --------------------------------------------------------------------------------------
 *  Algorithm:
 *  1. Place FIRST cow at first stall: `cowsPlaced = 1`, `lastStallPos = stalls[0]`.
 *  2. Iterate through remaining stalls `i = 1 to N-1`:
 *     - If `stalls[i] - lastStallPos >= minDistance`: Place cow at `stalls[i]`!
 *       Increment `cowsPlaced++`, update `lastStallPos = stalls[i]`.
 *     - If `cowsPlaced == C`: Return `true` (successfully placed all C cows!).
 *  3. Return `false` if loop ends without placing all C cows.
 *
 *  [CONCEPT 4: BINARY SEARCH REDUCTION]
 *  --------------------------------------------------------------------------------------
 *  - Compute `mid = st + (end - st) / 2`.
 *  - If `isCompatible(mid)` is TRUE: We successfully placed cows with min distance `mid`!
 *    Save `ans = mid`. Now try to MAXIMIZE distance further by searching RIGHT: `st = mid + 1`.
 *  - Else: Distance `mid` is too large to fit C cows! Search LEFT: `end = mid - 1`.
 *
 *  [CONCEPT 5: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Sorting Time: O(N log N).
 *  - Binary Search Time: O(N * log(max_dist - min_dist)).
 *  - Total Time Complexity: O(N log N + N log(range)).
 *  - Auxiliary Space: O(1).
 */
