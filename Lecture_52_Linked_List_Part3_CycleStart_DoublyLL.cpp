/*
 * ======================================================================================
 *  LECTURE 52: LINKED LIST PART 3 (CYCLE START & DOUBLY LINKED LIST)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: FIND STARTING NODE OF CYCLE (LEETCODE 142)]
 *  --------------------------------------------------------------------------------------
 *  - Mathematical Proof:
 *    Let `L` = distance from head to cycle start node.
 *    Let `d` = distance from cycle start node to meeting point of `slow` and `fast`.
 *    Let `C` = length of cycle loop.
 *    - Distance covered by slow = `L + d`.
 *    - Distance covered by fast = `L + d + k*C`.
 *    - Since fast moves at 2x speed: `2*(L + d) = L + d + k*C  =>  L + d = k*C  =>  L = k*C - d`.
 *    - Conclusion: Distance from `head` to cycle start (`L`) equals distance from meeting point to cycle start (`k*C - d`)!
 *
 *  Algorithm Steps:
 *  1. Find meeting point using `slow` and `fast` pointers.
 *  2. If cycle exists, reset `slow = head`.
 *  3. Move both `slow` and `fast` 1 step at a time (`slow = slow->next`, `fast = fast->next`).
 *  4. The node where they meet again is the STARTING NODE OF THE CYCLE!
 *  - Time Complexity: O(N). Space: O(1).
 *
 *  [CONCEPT 2: DOUBLY LINKED LIST (DLL)]
 *  --------------------------------------------------------------------------------------
 *  - Node structure in Doubly Linked List has TWO pointers:
 *    `data`, `Node* prev`, `Node* next`.
 *  - Advantage: Can traverse in BOTH forward and backward directions!
 *  - Disadvantage: Consumes extra memory for `prev` pointer (8 Bytes extra per node).
 *
 *  Operations:
 *  - Insertion: Update 4 pointer links carefully (`newNode->next`, `newNode->prev`, `curr->prev`, `prev->next`).
 *  - Reversal: Swap `prev` and `next` pointers for every node in DLL.
 */
