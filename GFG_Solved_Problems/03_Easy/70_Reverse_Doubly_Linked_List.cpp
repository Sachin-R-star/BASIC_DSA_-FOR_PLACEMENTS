/*
=============================================================================================
Problem Name   : 70 Reverse Doubly Linked List
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a doubly linked list, reverse the nodes in-place.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Pointer Swap on Every Node:
- Har node ke liye `swap(curr->prev, curr->next)`.
- Pointer ko previous (jo swap ke baad next ban gaya) par move karo.
- Last processed node naya head banega.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. In-place bidirectional pointer swap.
2. Edge cases: empty list, single node.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
1 <-> 2 <-> 3 becomes 3 <-> 2 <-> 1.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node *next, *prev;
    Node(int val) : data(val), next(nullptr), prev(nullptr) {}
};

class Solution {
public:
    Node* reverseDLL(Node *head) {
        if (!head || !head->next) return head;

        Node *curr = head, *last = nullptr;
        while (curr) {
            last = curr->prev;
            curr->prev = curr->next;
            curr->next = last;
            curr = curr->prev;
        }

        return last->prev; // New head
    }
};

int main() {
    Node* head = new Node(3);
    head->next = new Node(4);
    head->next->prev = head;

    Solution sol;
    head = sol.reverseDLL(head);
    cout << "Reversed DLL Head: " << head->data << " (Expected: 4)" << endl;
    return 0;
}