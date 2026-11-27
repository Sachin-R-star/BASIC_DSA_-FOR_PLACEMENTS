/*
 * ======================================================================================
 *  LECTURE 18: SEARCH IN ROTATED SORTED ARRAY (LEETCODE 33)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: ROTATED SORTED ARRAY PROPERTIES]
 *  --------------------------------------------------------------------------------------
 *  - An array sorted in ascending order is rotated at an unknown pivot index `k`.
 *    Example: Original `[0, 1, 2, 4, 5, 6, 7]` rotated at pivot `4` becomes `[4, 5, 6, 7, 0, 1, 2]`.
 *  - Key Property: If you pick ANY index `mid` in a rotated sorted array, AT LEAST ONE HALF (either Left Half `[st...mid]`
 *    or Right Half `[mid...end]`) is GUARANTEED TO BE STRICTLY SORTED!
 *
 *  [CONCEPT 2: ALGORITHM DESIGN (MODIFIED BINARY SEARCH)]
 *  --------------------------------------------------------------------------------------
 *  Algorithm Steps:
 *  1. Set `st = 0`, `end = N - 1`.
 *  2. Loop while `st <= end`:
 *     a) Compute `mid = st + (end - st) / 2`.
 *     b) If `arr[mid] == target`: Return `mid`.
 *
 *     c) STEP 1: Identify which half is sorted:
 *        - Check if LEFT HALF `[st...mid]` is sorted: `arr[st] <= arr[mid]`.
 *        - Otherwise, RIGHT HALF `[mid...end]` MUST BE SORTED.
 *
 *     d) STEP 2: Check if target lies within range of sorted half:
 *        - Case A: Left Half is Sorted (`arr[st] <= arr[mid]`):
 *          - If `arr[st] <= target` AND `target < arr[mid]`: Target lies inside Left Half. Eliminate Right Half: `end = mid - 1`.
 *          - Else: Target lies inside Right Half: `st = mid + 1`.
 *
 *        - Case B: Right Half is Sorted (`arr[mid] <= arr[end]`):
 *          - If `arr[mid] < target` AND `target <= arr[end]`: Target lies inside Right Half. Eliminate Left Half: `st = mid + 1`.
 *          - Else: Target lies inside Left Half: `end = mid - 1`.
 *
 *  3. Return `-1` if target not found.
 *
 *  [CONCEPT 3: COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Time Complexity: O(log N) single modified binary search pass.
 *  - Auxiliary Space: O(1) iterative constant space.
 */
