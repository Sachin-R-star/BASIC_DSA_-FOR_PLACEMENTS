/*
=============================================================================================
Problem Name   : Linked List Insertion At Beginning
GFG Problem ID : 700449 (Slug: linked-list-insertion)
Category       : Easy (Linked Lists / Pointers / Fundamental DSA)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list ka `head` pointer aur ek value `x` di gayi hai.
Aapko `x` value ka ek naya node create karna hai aur use linked list ke SHURUAT (head se pehle)
insert karna hai, aur naye updated head ka pointer return karna hai.

Example:
- Given  : 2 -> 3 -> 4 -> NULL, Insert at beginning: 1
- Output : 1 -> 2 -> 3 -> 4 -> NULL

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1 / Optimal Approach (O(1) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Arrays mein shuruat mein element insert karne ke liye saare N elements ko shift karna padta hai (O(N) time).
  * Lekin Linked List ka sabse bada super-power yahi hai: SHURUAT MEIN INSERTION STRICTLY O(1) CONSTANT TIME MEIN HOTA HAI!
- Step-by-Step Algorithm:
  1. Naya node allocate karo: `Node* newNode = new Node(x);`
  2. Naye node ke `next` pointer ko purane `head` par point karao: `newNode->next = head;`
  3. `newNode` ab naya head ban chuka hai -> return `newNode`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Dynamic Allocation: `Node* newNode = new Node(x);` creates memory on the heap.
2. Pointer Reassignment: `newNode->next = head;` prepends without traversal.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Existing List: 10 -> 20 -> NULL, x = 5
- Step 1: newNode(5) created. newNode->next = nullptr.
- Step 2: newNode->next = head (Node 10).
- Step 3: return newNode.
Result: 5 -> 10 -> 20 -> NULL in O(1) time!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) - Constant time pointer assignment.
- Space Complexity : O(1) - Exactly one new node allocated.''*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class Solution {
public:
    Node *insertAtBegining(Node *head, int x) {
        Node* newNode = new Node(x);
        newNode->next = head;
        return newNode;
    }
};

int main() {
    Solution solver;
    Node* head = new Node(2);
    head = solver.insertAtBegining(head, 1);
    cout << "After inserting 1 at beginning: " << head->data << " -> " << head->next->data << endl;
    return 0;
}