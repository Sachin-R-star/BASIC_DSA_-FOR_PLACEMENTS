/*
=============================================================================================
Problem Name   : Sort a Linked List of 0s, 1s and 2s
GFG Problem ID : 700146 (Slug: given-a-linked-list-of-0s-1s-and-2s-sort-it)
Category       : Medium (Linked Lists / Dutch National Flag / Three Pointers)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list di gayi hai jisme nodes ke data sirf 0, 1, ya 2 ho sakte hain.
Aapko is linked list ko SORT karna hai taaki saare 0s pehle aayein, fir saare 1s, fir saare 2s.
Nodes ko in-place link manipulate karke sort karna preferable hai.

Examples:
- Input  : 1 -> 2 -> 2 -> 1 -> 2 -> 0 -> 2 -> 2
  Output : 0 -> 1 -> 1 -> 2 -> 2 -> 2 -> 2 -> 2

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Approach (Three Dummy Lists):
1. Teen separate lists banao using dummy nodes:
   - `zeroDummy` (0s ke liye)
   - `oneDummy`  (1s ke liye)
   - `twoDummy`  (2s ke liye)
2. Original list traverse karo:
   - Agar node ka data 0 hai: attach to `zeroTail`.
   - Agar node ka data 1 hai: attach to `oneTail`.
   - Agar node ka data 2 hai: attach to `twoTail`.
3. Stitch Lists Together:
   - `zeroTail->next = (oneDummy.next) ? oneDummy.next : twoDummy.next;`
   - `oneTail->next = twoDummy.next;`
   - `twoTail->next = NULL;`
4. Return `zeroDummy.next`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Stack Allocated Dummies:
   - `Node zeroD(0), oneD(0), twoD(0);`
2. Conditional Splicing:
   - Agar 1s exist nahi karte, toh zeroTail direct twoDummy.next se connect hoga.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: 1 -> 2 -> 0 -> NULL
- Traverse 1: attach to oneTail -> oneList: 1
- Traverse 2: attach to twoTail -> twoList: 2
- Traverse 0: attach to zeroTail -> zeroList: 0
Stitch:
- zeroTail (0) -> oneDummy.next (1)
- oneTail (1) -> twoDummy.next (2)
- twoTail (2) -> NULL
Merged: 0 -> 1 -> 2 -> NULL.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Single pass through the linked list.
- Space Complexity : O(1) - Pointers rearranged in-place.''*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class Solution {
public:
    Node* segregate(Node *head) {
        if (!head || !head->next) return head;

        // Three dummy heads for 0s, 1s, and 2s
        Node zeroDummy(-1), oneDummy(-1), twoDummy(-1);
        Node *zero = &zeroDummy, *one = &oneDummy, *two = &twoDummy;

        Node* curr = head;
        while (curr) {
            if (curr->data == 0) {
                zero->next = curr;
                zero = zero->next;
            } else if (curr->data == 1) {
                one->next = curr;
                one = one->next;
            } else {
                two->next = curr;
                two = two->next;
            }
            curr = curr->next;
        }

        // Connect the lists
        zero->next = oneDummy.next ? oneDummy.next : twoDummy.next;
        one->next = twoDummy.next;
        two->next = nullptr;

        return zeroDummy.next;
    }
};

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(2);
    head->next->next->next = new Node(1);
    head->next->next->next->next = new Node(0);

    Solution sol;
    head = sol.segregate(head);
    cout << "Segregated List: ";
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
    return 0;
}