/*
 * ======================================================================================
 *  LECTURE 09: VECTORS IN C++ (DYNAMIC ARRAYS) & LEETCODE SINGLE NUMBER
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: STATIC ARRAYS VS DYNAMIC VECTORS]
 *  --------------------------------------------------------------------------------------
 *  - Static Array Problem: Fixed memory size specified at compile time. Cannot expand or contract
 *    dynamically during runtime.
 *  - Vector (`std::vector`): Standard Template Library (STL) container that implements a DYNAMIC ARRAY.
 *    Can grow and shrink in size dynamically as elements are added or removed.
 *
 *  [CONCEPT 2: VECTOR MEMORY ALLOCATION & CAPACITY DOUBLING]
 *  --------------------------------------------------------------------------------------
 *  - `size()`: Number of actual elements currently stored in vector.
 *  - `capacity()`: Total memory slots currently allocated by OS for vector.
 *  - Doubling Strategy:
 *    When vector size reaches capacity and a new element is added:
 *    1. OS allocates a NEW contiguous memory block of DOUBLE the current capacity (Capacity x 2).
 *    2. Existing elements are copied over to new memory block.
 *    3. Old memory block is deallocated.
 *    4. New element is inserted.
 *  - Amortized Time Complexity of `push_back()`: O(1) constant time on average.
 *
 *  [CONCEPT 3: VECTOR DECLARATION & STANDARD FUNCTIONS]
 *  --------------------------------------------------------------------------------------
 *  Header: `#include <vector>`
 *
 *  Declarations:
 *  - `vector<int> vec;` (Empty vector).
 *  - `vector<int> vec(n, val);` (Vector of size `n` initialized with `val`).
 *  - `vector<int> vec = {1, 2, 3, 4};` (Initializer list).
 *
 *  Key Member Functions:
 *  - `vec.push_back(val)`: Adds element to end of vector. Time: Amortized O(1).
 *  - `vec.pop_back()`: Removes last element. Time: O(1).
 *  - `vec.front()`: Returns reference to first element (`vec[0]`).
 *  - `vec.back()`: Returns reference to last element (`vec[vec.size()-1]`).
 *  - `vec.at(i)`: Returns element at index `i` with bounds checking (throws `out_of_range` exception).
 *  - `vec.clear()`: Erases all elements (size becomes 0, capacity remains unchanged).
 *  - `vec.empty()`: Returns boolean true if size is 0.
 *
 *  [CONCEPT 4: ITERATING VECTORS]
 *  --------------------------------------------------------------------------------------
 *  1. Index-Based Loop: `for(int i = 0; i < vec.size(); i++)`
 *  2. Range-Based For Loop (For-Each): `for(int val : vec)` or `for(const int &val : vec)`
 *  3. Iterator Loop: `for(auto it = vec.begin(); it != vec.end(); ++it)`
 *
 *  [CONCEPT 5: SINGLE NUMBER PROBLEM (LEETCODE 136)]
 *  --------------------------------------------------------------------------------------
 *  - Problem: Given a non-empty array where every element appears TWICE except for ONE element.
 *    Find that single unique element.
 *  - Brute Force Approach: Nested loops counting frequency of each element. Time: O(N^2), Space: O(1).
 *  - Better Approach (Hash Map / Frequency Array): Store counts in map. Time: O(N), Space: O(N).
 *  - Optimal Approach (Bitwise XOR):
 *    - Use XOR property: `a ^ a = 0` and `a ^ 0 = a`.
 *    - XOR of all elements cancels out pairs, leaving ONLY unique element!
 *    - Example: `4 ^ 1 ^ 2 ^ 1 ^ 2 = (1^1) ^ (2^2) ^ 4 = 0 ^ 0 ^ 4 = 4`.
 *    - Time Complexity: O(N) single pass.
 *    - Auxiliary Space: O(1) constant extra space.
 */
