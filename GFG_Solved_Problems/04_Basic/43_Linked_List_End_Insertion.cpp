/*
=============================================================================================
Problem Name : Linked List Insertion at End
GFG Problem ID : 700525 (Slug: linked-list-insertion-1587115620)
Category : Basic (Linked Lists / Pointer Manipulation)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list ka `head` pointer aur ek value `x` di gayi hai.
Aapko ek naya node create karna hai jisme value `x` ho, aur us node ko linked list ke aakhir (END)
par jodna hai. Updated list ka `head` return karo.

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH
---------------------------------------------------------------------------------------------
Case 1: Empty List (`head == NULL`):
- Naya node create karo `new Node(x)`.
- Ye naya node hi head ban jayega! Return this new node.

Case 2: Non-Empty List:
- Pointer `curr = head` banao.
- Aakhiri node tak traverse karo: `while (curr->next != NULL) curr = curr->next;`
- Jab `curr` last node par ho, toh uska next naye node par point karwa do:
  `curr->next = new Node(x);`
- Return original `head`.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Dynamic Node Allocation:
   - Node* newNode = new Node(x);
2. Traversal to Last Node:
   - while (curr->next != NULL) curr = curr->next;
   - curr->next = newNode; links the new node to the end.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Given: 1 -> 2 -> NULL, Insert: 3
1. Allocate newNode(3).
2. curr starts at 1, moves to 2 (curr->next is NULL).
3. 2->next = newNode(3).
Result: 1 -> 2 -> 3 -> NULL.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Traverses to end of list.
- Space Complexity : O(1) - Single new node allocated.
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
};

class Solution {
public:
    Node *insertAtEnd(Node *head, int x) {
        Node *newNode = new Node(x);

        // Case 1: Agar linked list khali hai
        if (head == nullptr) {
            return newNode;
        }

        // Case 2: Last node tak jao
        Node *curr = head;
        while (curr->next != nullptr) {
            curr = curr->next;
        }

        // Last node ke next mein attach karo
        curr->next = newNode;
        return head;
    }
};

void printList(Node *head) {
    while (head) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Solution sol;
    Node *head = nullptr;
    head = sol.insertAtEnd(head, 10);
    head = sol.insertAtEnd(head, 20);
    head = sol.insertAtEnd(head, 30);
    cout << "Linked List: ";
    printList(head);
    return 0;
}