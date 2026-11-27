/*
=============================================================================================
Problem Name : Count Nodes / Length of Linked List
GFG Problem ID : 700039 (Slug: count-nodes-of-linked-list)
Category : Basic (Linked Lists / Linear Traversal)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list ka head pointer diya gaya hai.
Aapko is linked list mein total kitne nodes hain (length / size) count karke return karna hai.

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH
---------------------------------------------------------------------------------------------
- Counter variable `count = 0` initialize karo.
- Pointer `curr = head` se shuru karo.
- Jab tak `curr != NULL`:
  * `count++`
  * `curr = curr->next`
- Return `count`.
- Time Complexity: O(N), Space: O(1).
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Linked List Traversal Loop:
   - Node* curr = head; while (curr != NULL) { count++; curr = curr->next; }
2. Nullptr Idiom:
   - List ke aakhiri node ka next NULL hota hai jo termination condition banta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List: 10 -> 20 -> 30 -> 40 -> NULL
- curr = 10: count = 1, curr = 20
- curr = 20: count = 2, curr = 30
- curr = 30: count = 3, curr = 40
- curr = 40: count = 4, curr = NULL
Loop terminates. Output: 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Traverses all N nodes once.
- Space Complexity : O(1) - Single counter variable.
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class Solution {
public:
    // Function to count nodes of a linked list.
    int getCount(Node* head) {
        int count = 0;
        Node* curr = head;
        while (curr != nullptr) {
            count++;
            curr = curr->next;
        }
        return count;
    }
};

int main() {
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);

    Solution sol;
    cout << "Linked List Length: " << sol.getCount(head) << " (Expected: 4)" << endl;
    return 0;
}