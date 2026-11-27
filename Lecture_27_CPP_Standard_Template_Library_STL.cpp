/*
 * ======================================================================================
 *  LECTURE 27: C++ STANDARD TEMPLATE LIBRARY (STL) OVERVIEW
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: STL ARCHITECTURE & COMPONENTS]
 *  --------------------------------------------------------------------------------------
 *  - C++ STL is a collection of generic template classes and functions providing built-in data structures
 *    and standard algorithms.
 *  - Four Core Components:
 *    1. Containers (Data structures to store data).
 *    2. Iterators (Objects to navigate through containers).
 *    3. Algorithms (Functions to search, sort, manipulate data).
 *    4. Functors / Function Objects (Objects treated as functions).
 *
 *  [CONCEPT 2: SEQUENCE CONTAINERS]
 *  --------------------------------------------------------------------------------------
 *  1. `std::vector`: Dynamic array. Amortized O(1) `push_back()`, O(1) random access `v[i]`.
 *  2. `std::deque` (Double-Ended Queue): Allows fast O(1) insertion/deletion at BOTH front and back.
 *  3. `std::list`: Doubly Linked List. O(1) insertion/deletion anywhere if iterator is known, NO random access O(N).
 *
 *  [CONCEPT 3: CONTAINER ADAPTERS]
 *  --------------------------------------------------------------------------------------
 *  1. `std::stack`: LIFO structure. Operations: `push()`, `pop()`, `top()`, `empty()`, `size()`.
 *  2. `std::queue`: FIFO structure. Operations: `push()`, `pop()`, `front()`, `back()`, `empty()`.
 *  3. `std::priority_queue`: Max-Heap by default (`priority_queue<int>`). Top element is ALWAYS maximum.
 *     Min-Heap: `priority_queue<int, vector<int>, greater<int>> pq;`.
 *
 *  [CONCEPT 4: ASSOCIATIVE & UNORDERED CONTAINERS]
 *  --------------------------------------------------------------------------------------
 *  1. `std::set`: Stores UNIQUE elements in SORTED order (Self-Balancing Red-Black Tree). Search/Insert: O(log N).
 *  2. `std::unordered_set`: Stores UNIQUE elements in UNORDERED fashion (Hash Table). Search/Insert: Average O(1).
 *  3. `std::map`: Key-Value pairs sorted by unique Keys. Search/Insert: O(log N).
 *  4. `std::unordered_map`: Key-Value pairs with unique Keys using Hash Table. Search/Insert: Average O(1).
 *
 *  [CONCEPT 5: ESSENTIAL STL ALGORITHMS]
 *  --------------------------------------------------------------------------------------
 *  - `sort(st, end)`: IntroSort (Quick + Heap + Insertion Sort). O(N log N).
 *  - `reverse(st, end)`: Reverses range.
 *  - `binary_search(st, end, val)`: Returns bool if element exists in sorted range.
 *  - `lower_bound(st, end, val)`: Iterator to first element >= val.
 *  - `upper_bound(st, end, val)`: Iterator to first element > val.
 *  - `accumulate(st, end, init)`: Sums elements in range.
 */
