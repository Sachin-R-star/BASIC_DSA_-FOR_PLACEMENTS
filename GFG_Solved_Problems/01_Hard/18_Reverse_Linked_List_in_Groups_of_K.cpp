/*
=============================================================================================
Problem Name   : Reverse a Linked List in Groups of Given Size (Reverse in K Groups)
GFG Problem ID : 700166 (Slug: reverse-a-linked-list-in-groups-of-given-size)
Category       : Hard (Linked List / Recursion / Pointer Manipulation)
Difficulty     : Hard
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list aur ek integer `k` diya gaya hai.
Aapko linked list ke nodes ko `k`-`k` ke groups mein reverse karna hai.
Agar aakhri group mein nodes ki count `k` se kam ho, toh un bache hue nodes ko bhi reverse karna hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Recursive Subproblem Approach:
1. Pehle `k` nodes ko standard iterative 3-pointer method se reverse karo:
   - `prev = NULL`, `curr = head`, `next = NULL`, `count = 0`.
   - While `curr != NULL && count < k`:
     `next = curr->next;`
     `curr->next = prev;`
     `prev = curr;`
     `curr = next;`
     `count++;`
2. K nodes reverse hone ke baad:
   - `prev` naye reversed sublist ka HEAD ban jata hai.
   - `head` (jo pehle pehla element tha) ab sublist ka TAIL ban chuka hai.
3. Baaki bachi remaining list (`next`) ke liye recursive call karo:
   `if (next != NULL) head->next = reverse(next, k);`
4. Return `prev` as the new head of this modified list.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 3-Pointer Iterative Reversal:
   - `curr`, `prev`, `next` pointers se in-place link reversal bina memory allocate kiye.
2. Recursion Call Stack:
   - Har k-group ke liye ek function frame create hota hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List: 1 -> 2 -> 3 -> 4 -> 5, k = 2
Group 1 (first 2 nodes):
- Reverse 1 -> 2: becomes 2 -> 1.
- head is 1, prev is 2.
- next points to 3.
Recursion on 3 -> 4 -> 5 with k = 2:
- Group 2 (3 -> 4): becomes 4 -> 3.
- Group 3 (5): becomes 5.
Result: 2 -> 1 -> 4 -> 3 -> 5.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har node exactly ek baar visit aur reverse hota hai.
- Space Complexity : O(N / k) recursion call stack.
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
    Node* reverseKGroup(Node* head, int k) {
        if (!head) return nullptr;

        Node* curr = head;
        Node* prev = nullptr;
        Node* nextPtr = nullptr;
        int count = 0;

        // Reverse first k nodes
        while (curr && count < k) {
            nextPtr = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextPtr;
            count++;
        }

        // Recursively reverse remaining list
        if (nextPtr != nullptr) {
            head->next = reverseKGroup(nextPtr, k);
        }

        return prev;
    }
};

void printList(Node* head) {
    while (head) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    Solution sol;
    head = sol.reverseKGroup(head, 2);
    cout << "Reversed in groups of 2: ";
    printList(head); // 2 -> 1 -> 4 -> 3 -> 5 -> NULL
    return 0;
}