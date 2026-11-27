/*
=============================================================================================
Problem Name   : 14 Remove Duplicates Sorted Linked List
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a sorted singly linked list, delete all duplicate nodes such that each element appears only once.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Adjacent Pointer Comparison:
- Pointer `curr = head`.
- While `curr != NULL && curr->next != NULL`:
  * Agar `curr->data == curr->next->data`:
    `Node* temp = curr->next; curr->next = temp->next; delete temp;`
  * Else: `curr = curr->next;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer re-linking `curr->next = curr->next->next`.
2. Deleting unused node memory.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
2 -> 2 -> 4 -> 5: node 2 skipped -> 2 -> 4 -> 5.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node(int val) : data(val), next(nullptr) {}
};

class Solution {
public:
    Node *removeDuplicates(Node *head) {
        Node *curr = head;
        while (curr && curr->next) {
            if (curr->data == curr->next->data) {
                Node *duplicate = curr->next;
                curr->next = curr->next->next;
                delete duplicate; // Free memory in C++
            } else {
                curr = curr->next;
            }
        }
        return head;
    }
};

int main() {
    Node* head = new Node(2);
    head->next = new Node(2);
    head->next->next = new Node(4);
    head->next->next->next = new Node(5);

    Solution sol;
    head = sol.removeDuplicates(head);
    cout << "After removing duplicates: ";
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
    return 0;
}