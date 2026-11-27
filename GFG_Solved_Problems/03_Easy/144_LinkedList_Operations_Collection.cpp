/*
=============================================================================================
Problem Name   : Linked List Operations Collection
GFG Problem ID : 700462 (Slug: linked-list-operations)
Category       : Easy (Linked Lists / Fundamentals)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Implement basic linked list operations:
1. `insertAtHead(val)`: Insert node at beginning in O(1).
2. `insertAtTail(val)`: Insert node at end in O(N).
3. `display(head)`: Print all nodes separated by spaces.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Pointer Manipulation Strategy [CODE ME YAHI USE KIYA HAI]:
- Insert at head: `newNode->next = head; head = newNode;` (O(1)).
- Insert at tail: Traverse to last node (`curr->next == NULL`), then `curr->next = newNode;` (O(N)).
- Display: Linear pointer traversal until `curr == NULL`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Node Structure: `struct Node { int data; Node* next; };`
2. Dynamic Allocation: `new Node(val);`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
1. InsertAtHead(10): 10 -> NULL
2. InsertAtHead(5): 5 -> 10 -> NULL
3. InsertAtTail(20): 5 -> 10 -> 20 -> NULL
Display outputs: "5 10 20".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Insert at Head : O(1)
- Insert at Tail : O(N)
- Display        : O(N)
- Space Complexity: O(1) auxiliary.''*/

#include <iostream>
#include <list>
using namespace std;

class Solution {
public:
    void deleteElement(list<int>& l, int element) {
        l.remove(element);
    }
};

int main() {
    Solution solver;
    list<int> l = {1, 2, 3, 2, 4};
    solver.deleteElement(l, 2);
    cout << "List after removing 2: ";
    for (int x : l) cout << x << " "; // 1 3 4
    cout << endl;
    return 0;
}