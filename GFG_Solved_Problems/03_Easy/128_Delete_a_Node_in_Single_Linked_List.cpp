/*
=============================================================================================
Problem Name   : Delete a Node in Single Linked List
GFG Problem ID : 700450 (Slug: delete-a-node-in-single-linked-list)
Category       : Easy (Linked Lists / Pointers / Deletion)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list aur ek position `x` (1-based index) di gayi hai.
Aapko position `x` par present node ko delete karna hai aur updated linked list ka head return karna hai.

Example:
- Input  : 1 -> 3 -> 4 -> NULL, x = 3
- Output : 1 -> 3 -> NULL  (3rd node 4 deleted)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Optimal Approach (Pointer Traversal & Bypass - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Case 1 (Head Node Deletion, x == 1):
    - `Node* temp = head; head = head->next; delete temp; return head;`
  * Case 2 (Middle or Tail Deletion, x > 1):
    - Hum delete karne wale node ke THEEK PICHLE NODE (`prev`) tak traverse karenge (yaani `x - 1` steps).
    - `Node* toDelete = prev->next;`
    - Bypass link: `prev->next = toDelete->next;`
    - Memory free: `delete toDelete;`
    - Return `head`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Manual Memory Deallocation: `delete toDelete;` frees heap memory.
2. 1-Based Position Loop: `for (int i = 1; i < x - 1 && prev != nullptr; i++) prev = prev->next;`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List: 1 -> 5 -> 2 -> 9, x = 2 (Delete 2nd node '5')
- x != 1, so not head deletion.
- prev starts at Node(1). We need node at position x-1 = 1, so prev is already at Node(1).
- toDelete = prev->next = Node(5).
- prev->next = toDelete->next = Node(2).
- delete toDelete (Node 5).
Updated List: 1 -> 2 -> 9.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Worst case traverses x steps (at most N).
- Space Complexity : O(1) - In-place pointer manipulation.''*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class Solution {
public:
    Node* deleteNode(Node *head, int x) {
        if (!head) return nullptr;

        if (x == 1) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return head;
        }

        Node* prev = head;
        for (int i = 1; i < x - 1 && prev->next; i++) {
            prev = prev->next;
        }

        if (prev->next) {
            Node* toDelete = prev->next;
            prev->next = toDelete->next;
            delete toDelete;
        }

        return head;
    }
};

int main() {
    Solution solver;
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head = solver.deleteNode(head, 2); // Delete 2

    cout << "After delete pos 2: " << head->data << " -> " << head->next->data << endl; // 1 -> 3
    return 0;
}