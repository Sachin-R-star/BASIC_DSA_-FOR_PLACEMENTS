/*
 * ======================================================================================
 *  LECTURE 55: STACKS & QUEUES DATA STRUCTURES (CONCEPTS & STL)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: STACK DATA STRUCTURE (LIFO)]
 *  --------------------------------------------------------------------------------------
 *  - Stack: A linear data structure following LIFO (Last In, First Out) principle.
 *    Element inserted last is removed first (like a stack of plates).
 *
 *  - Core Stack Operations (All O(1) Time Complexity):
 *    1. `push(val)`: Inserts element onto top of stack.
 *    2. `pop()`: Removes topmost element from stack.
 *    3. `top()` / `peek()`: Returns reference to top element without removing it.
 *    4. `empty()`: Returns boolean true if stack has no elements.
 *    5. `size()`: Returns total count of elements.
 *
 *  - Implementation Options: Array / Vector (fast, contiguous) or Linked List (dynamic).
 *  - STL Container: `#include <stack>` -> `std::stack<int> st;`
 *
 *  [CONCEPT 2: QUEUE DATA STRUCTURE (FIFO)]
 *  --------------------------------------------------------------------------------------
 *  - Queue: A linear data structure following FIFO (First In, First Out) principle.
 *    Element inserted first is removed first (like a line of people).
 *
 *  - Core Queue Operations (All O(1) Time Complexity):
 *    1. `push(val)` / `enqueue`: Inserts element at rear/back of queue.
 *    2. `pop()` / `dequeue`: Removes element from front of queue.
 *    3. `front()`: Returns reference to first element.
 *    4. `back()`: Returns reference to last inserted element.
 *    5. `empty()`, `size()`.
 *
 *  - Implementation Options: Circular Array or Doubly Linked List.
 *  - STL Containers: `#include <queue>` -> `std::queue<int> q;` and `std::deque<int> dq;`
 *
 *  [CONCEPT 3: APPLICATIONS OF STACKS & QUEUES]
 *  --------------------------------------------------------------------------------------
 *  - Stack Applications: Function Call Stack, Recursion, Undo/Redo operations, Expression Evaluation (Infix/Postfix), Balanced Parentheses matching.
 *  - Queue Applications: CPU Task Scheduling, BFS (Breadth-First Search) Graph/Tree Traversal, Print Queue Buffer.
 */
