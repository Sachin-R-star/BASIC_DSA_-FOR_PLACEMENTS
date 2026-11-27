/*
=============================================================================================
Problem Name   : 56 Doubly Linked List Traversal
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko Doubly Linked List ka head diya gaya hai. Saare nodes ko left-to-right traverse karke print karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
DLL Forward Traversal:
- Pointer `curr = head`.
- While `curr != NULL`:
  * `print curr->data;`
  * `curr = curr->next;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Doubly linked list node: `Node* next` and `Node* prev`.
2. Linear pointer movement.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
1 <-> 2 <-> 3 -> Prints: 1 2 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node *prev;
    Node(int val) : data(val), next(nullptr), prev(nullptr) {}
};

class Solution {
public:
    // Display DLL from head to tail
    vector<int> displayList(Node *head) {
        vector<int> res;
        Node* curr = head;
        while (curr != nullptr) {
            res.push_back(curr->data);
            curr = curr->next;
        }
        return res;
    }
};

int main() {
    Node* head = new Node(10);
    Node* second = new Node(20);
    head->next = second;
    second->prev = head;

    Solution sol;
    vector<int> ans = sol.displayList(head);
    cout << "DLL Forward: ";
    for (int x : ans) cout << x << " ";
    cout << endl;
    return 0;
}