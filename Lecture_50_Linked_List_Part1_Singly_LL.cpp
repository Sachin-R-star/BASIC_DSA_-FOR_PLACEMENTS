/*
 * ======================================================================================
 *  LECTURE 50: LINKED LIST DATA STRUCTURE (PART 1 - SINGLY LINKED LIST)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHAT IS A LINKED LIST?]
 *  --------------------------------------------------------------------------------------
 *  - Linked List: A linear data structure where elements (Nodes) are NOT stored in contiguous memory locations.
 *  - Node Structure:
 *    Each node contains two fields:
 *    1. `data`: Holds stored value.
 *    2. `next`: Pointer storing memory address of next node in sequence.
 *  - `head`: Pointer pointing to FIRST node of linked list.
 *  - `tail`: Pointer pointing to LAST node (whose `next` is `nullptr`).
 *
 *  [CONCEPT 2: SINGLY LINKED LIST NODE CLASS IN C++]
 *  --------------------------------------------------------------------------------------
 *    class Node {
 *    public:
 *        int data;
 *        Node* next;
 *        Node(int val) {
 *            data = val;
 *            next = nullptr;
 *        }
 *    };
 *
 *  [CONCEPT 3: CORE OPERATIONS ON SINGLY LINKED LIST]
 *  --------------------------------------------------------------------------------------
 *  1. Insertion at Head (Front):
 *     - Create `newNode = new Node(val)`.
 *     - Set `newNode->next = head`.
 *     - Update `head = newNode`.
 *     - Time Complexity: O(1).
 *
 *  2. Insertion at Tail (End):
 *     - Create `newNode = new Node(val)`.
 *     - If `head == nullptr`, set `head = tail = newNode`.
 *     - Else: `tail->next = newNode; tail = newNode;`.
 *     - Time Complexity: O(1) with tail pointer (O(N) without tail).
 *
 *  3. Insertion at Position K:
 *     - Traverse `K - 1` nodes. Set `newNode->next = temp->next; temp->next = newNode;`.
 *     - Time Complexity: O(K).
 *
 *  4. Deletion at Head:
 *     - Save `temp = head`. Update `head = head->next`. Execute `delete temp;`.
 *     - Time Complexity: O(1).
 *
 *  5. Deletion at Tail:
 *     - Traverse to second-to-last node `prev` (`prev->next->next == nullptr`).
 *     - Set `delete tail; prev->next = nullptr; tail = prev;`.
 *     - Time Complexity: O(N).
 *
 *  6. Traversal & Search:
 *     - Loop while `temp != nullptr`: Move `temp = temp->next`.
 *     - Time Complexity: O(N).
 */
