/*
=============================================================================================
Problem Name   : Delete Node in Doubly Linked List
GFG Problem ID : 700157 (Slug: delete-node-in-doubly-linked-list)
Category       : Easy (Doubly Linked Lists / Pointers)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek Doubly Linked List ka `head` pointer aur ek position `x` (1-based index) di gayi hai.
Position `x` par present node ko delete karo aur updated doubly linked list ka head return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Optimal Pointer Rewiring (O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * DLL node mein do pointers hote hain: `prev` aur `next`.
  * Step 1: Traverse to x-th node: `curr`.
  * Step 2: Handle Head Deletion (`x == 1`):
    - `head = head->next; if (head) head->prev = nullptr; delete curr; return head;`
  * Step 3: Handle Middle / Tail Deletion:
    - `curr->prev->next = curr->next;`
    - `if (curr->next != nullptr) curr->next->prev = curr->prev;`
    - `delete curr;`
    - Return `head`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Bidirectional Link Update: Rewiring both `prev->next` and `next->prev`.
2. Manual Deallocation: `delete curr;` frees memory.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
DLL: 1 <=> 3 <=> 4, x = 3 (Delete Node 4)
- curr starts at 1, moves to 3, then moves to Node 4.
- curr->prev is Node 3.
- curr->prev->next = curr->next (3->next = nullptr).
- curr->next is null, so no next->prev to update.
- delete curr (Node 4).
Result: 1 <=> 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Traversing at most x steps.
- Space Complexity : O(1) - In-place pointer modifications.''*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
    Node(int val) : data(val), next(nullptr), prev(nullptr) {}
};

class Solution {
public:
    Node* deleteNode(Node* head, int x) {
        if (!head) return nullptr;

        if (x == 1) {
            Node* nextNode = head->next;
            if (nextNode) nextNode->prev = nullptr;
            delete head;
            return nextNode;
        }

        Node* curr = head;
        for (int i = 1; i < x && curr; i++) {
            curr = curr->next;
        }

        if (!curr) return head;

        curr->prev->next = curr->next;
        if (curr->next) {
            curr->next->prev = curr->prev;
        }

        delete curr;
        return head;
    }
};

int main() {
    Solution solver;
    Node* head = new Node(1);
    head->next = new Node(3); head->next->prev = head;
    head->next->next = new Node(4); head->next->next->prev = head->next;

    head = solver.deleteNode(head, 2); // Delete 3
    cout << "After deleting pos 2: ";
    Node* temp = head;
    while (temp) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
    return 0;
}