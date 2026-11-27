/*
 * ======================================================================================
 *  LECTURE 51: LINKED LIST PART 2 (REVERSE, MIDDLE & FLOYD'S CYCLE DETECTION)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: REVERSE A SINGLY LINKED LIST (LEETCODE 206)]
 *  --------------------------------------------------------------------------------------
 *  - Goal: Reverse direction of pointers so `head` becomes `tail` and `tail` becomes `head`.
 *
 *  - Iterative Three-Pointer Approach:
 *    - Maintain 3 pointers: `prev = nullptr`, `curr = head`, `next = nullptr`.
 *    - Loop while `curr != nullptr`:
 *      1. Save next node: `next = curr->next;`
 *      2. Reverse link pointer: `curr->next = prev;`
 *      3. Move `prev` forward: `prev = curr;`
 *      4. Move `curr` forward: `curr = next;`
 *    - Set `head = prev;`
 *  - Time Complexity: O(N) single pass. Space: O(1).
 *
 *  [CONCEPT 2: MIDDLE OF LINKED LIST (LEETCODE 876)]
 *  --------------------------------------------------------------------------------------
 *  - Optimal Approach - FLOYD'S SLOW & FAST POINTER (TORTOISE & HARE):
 *    - Maintain `slow = head` (moves 1 step: `slow = slow->next`)
 *      and `fast = head` (moves 2 steps: `fast = fast->next->next`).
 *    - Loop while `fast != nullptr` AND `fast->next != nullptr`:
 *      Move `slow` 1 step, move `fast` 2 steps.
 *    - When `fast` reaches end, `slow` is guaranteed to be at EXACT MIDDLE NODE!
 *  - Time Complexity: O(N) single pass. Space: O(1).
 *
 *  [CONCEPT 3: DETECT CYCLE IN LINKED LIST (LEETCODE 141)]
 *  --------------------------------------------------------------------------------------
 *  - Cycle Definition: Linked list where a node's `next` points back to a previous node forming a loop.
 *  - Floyd's Cycle Detection Algorithm:
 *    - Maintain `slow = head` and `fast = head`.
 *    - Loop while `fast != nullptr && fast->next != nullptr`:
 *      - `slow = slow->next; fast = fast->next->next;`
 *      - If `slow == fast`: Cycle Detected! Return `true`.
 *    - Return `false`.
 *  - Time Complexity: O(N). Space: O(1).
 */
