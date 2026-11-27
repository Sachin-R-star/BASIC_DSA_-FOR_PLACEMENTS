/*
 * ======================================================================================
 *  LECTURE 08: ARRAYS DATA STRUCTURE (PART 1)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHAT IS AN ARRAY?]
 *  --------------------------------------------------------------------------------------
 *  - An Array is a linear data structure that holds a fixed-size sequential collection
 *    of elements of the SAME DATA TYPE stored in CONTIGUOUS memory locations.
 *  - Key Characteristics:
 *    1. Homogeneous Elements: All elements must be of identical data type (e.g., all `int`).
 *    2. Contiguous Memory: Memory blocks allocated consecutively in RAM without gaps.
 *    3. Zero-Indexed: First element is at index `0`, last element at index `N-1`.
 *    4. Random Access: Any element can be accessed in O(1) constant time via index formula:
 *       `Address(arr[i]) = Base_Address + (i * size_of_element)`
 *
 *  [CONCEPT 2: ARRAY DECLARATION & INITIALIZATION]
 *  --------------------------------------------------------------------------------------
 *  - Declaration: `int marks[5];` (Allocates 5 * 4 = 20 Bytes of garbage values).
 *  - Initialization: `int arr[5] = {10, 20, 30, 40, 50};`
 *  - Zero Initialization: `int arr[5] = {0};` (Sets all elements to 0).
 *  - Size Omission: `int arr[] = {1, 2, 3};` (Compiler automatically determines size as 3).
 *
 *  [CONCEPT 3: ARRAY SIZE & ACCESS MECHANICS]
 *  --------------------------------------------------------------------------------------
 *  - Finding Total Number of Elements:
 *    `int size = sizeof(arr) / sizeof(arr[0]);`
 *    Where `sizeof(arr)` is total bytes of array, `sizeof(arr[0])` is bytes of single element.
 *
 *  [CONCEPT 4: PASSING ARRAYS TO FUNCTIONS (PASS BY POINTER)]
 *  --------------------------------------------------------------------------------------
 *  - CRITICAL: In C++, arrays are ALWAYS passed to functions by REFERENCE / POINTER.
 *  - When array name `arr` is passed to function parameter `void func(int arr[])`, `arr` decays
 *    into a POINTER to first element (`int* arr`).
 *  - Consequently:
 *    1. Modifications inside function directly alter original array in caller scope.
 *    2. `sizeof(arr)` inside function returns size of pointer (8 Bytes on 64-bit OS), NOT total array size!
 *    3. Array size MUST be passed as separate explicit parameter to function (`func(arr, size)`).
 *
 *  [CONCEPT 5: CORE ALGORITHMIC OPERATIONS ON ARRAYS]
 *  --------------------------------------------------------------------------------------
 *  1. Linear Search Algorithm:
 *     - Sequential search comparing key with every element from index 0 to N-1.
 *     - Time Complexity: Best Case O(1) (found at index 0), Worst Case O(N) (found at N-1 or absent).
 *     - Auxiliary Space: O(1).
 *
 *  2. Reversing an Array (In-Place Two Pointer Approach):
 *     - Maintain pointer `start = 0` and pointer `end = N - 1`.
 *     - Loop while `start < end`:
 *       Swap `arr[start]` and `arr[end]`; Increment `start++`; Decrement `end--`.
 *     - Time Complexity: O(N) comparisons and swaps.
 *     - Auxiliary Space: O(1) in-place reversal.
 *
 *  3. Finding Minimum / Maximum Element:
 *     - Initialize `minVal = INT_MAX` (2^31 - 1) and `maxVal = INT_MIN` (-2^31).
 *     - Traverse array; Update `minVal = min(minVal, arr[i])` and `maxVal = max(maxVal, arr[i])`.
 *     - Time Complexity: O(N).
 */
