/*
=============================================================================================
Problem Name   : 10 Delete Node Without Head Pointer
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given only a pointer to a node to be deleted in a singly linked list (not head or tail), delete it in O(1) time.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Copy Next Node Data & Bypass:
- Kyunki hum previous node ko nahi jaante, hum physically current node ko delete nahi kar sakte.
- Trick: Agle node ka data current node mein copy karo: `node->data = node->next->data;`
- Agle node ko bypass karke delete kar do: `Node* temp = node->next; node->next = temp->next; delete temp;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Value overwriting trick.
2. O(1) node deletion without head pointer.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List: 1 -> 2 -> 3 -> 4, delete node 2
Node 2 takes value 3, points to 4 -> 1 -> 3 -> 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class Solution {
public:
    void deleteNode(Node *del_node) {
        if (!del_node || !del_node->next) return;

        Node* temp = del_node->next;
        del_node->data = temp->data;
        del_node->next = temp->next;
        delete temp;
    }
};

int main() {
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);

    Solution sol;
    sol.deleteNode(head->next); // Delete node with data 20
    cout << "Head next data after delete: " << head->next->data << " (Expected: 30)" << endl;

    return 0;
}