/*
=============================================================================================
Problem Name   : Merge Two Sorted Linked Lists
GFG Problem ID : 700142 (Slug: merge-two-sorted-linked-lists)
Category       : Medium (Linked Lists / Two Pointers / In-place Pointer Manipulation)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do already sorted singly linked lists ke head pointers `head1` aur `head2` diye gaye hain.
In dono lists ko merge karke ek single sorted linked list banani hai.
Naye nodes allocate kiye bina, existing nodes ke pointers ko rearrange karke in-place merge karna hai.

Examples:
- Input  : List1: 5 -> 10 -> 15, List2: 2 -> 3 -> 20
  Output : 2 -> 3 -> 5 -> 10 -> 15 -> 20

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two Pointers with Dummy Node:
1. Ek dummy node create karo jo result list ke shuruat mein rahega: `Node dummy(0); Node* tail = &dummy;`.
2. Loop chalao jab tak dono lists mein nodes bache hain (`head1 != NULL && head2 != NULL`):
   - Compare `head1->data` and `head2->data`.
   - Jo chota hai, `tail->next` ko us node par point karao aur us list ke pointer ko aage badhao.
   - `tail = tail->next`.
3. Loop ke baad, jo bhi list bachi hui hai, use directly `tail->next` se attach kar do (O(1)).
4. `dummy.next` actual merged list ka head hoga!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Stack Allocated Dummy Node:
   - `Node dummy(0);` stack par allocate hoti hai jisse dynamic heap memory `new` ki zaroorat nahi padti aur memory leak ka risk nahi hota.
2. In-place Link Reassignment:
   - Sirf `->next` pointers rewrite hote hain, O(1) auxiliary space requirement.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List1: 5 -> 10, List2: 2 -> 3
Dummy -> NULL
- Compare 5 vs 2: 2 is smaller -> tail->next = 2, head2 = 3
- Compare 5 vs 3: 3 is smaller -> tail->next = 3, head2 = NULL
- List2 empty -> attach remaining List1 (5 -> 10) to tail->next.
Merged: 2 -> 3 -> 5 -> 10. Return dummy.next.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N + M) - Jahan N aur M dono lists ki lengths hain.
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
    Node* sortedMerge(Node* head1, Node* head2) {
        Node dummy(-1);
        Node* tail = &dummy;

        while (head1 && head2) {
            if (head1->data <= head2->data) {
                tail->next = head1;
                head1 = head1->next;
            } else {
                tail->next = head2;
                head2 = head2->next;
            }
            tail = tail->next;
        }

        if (head1) tail->next = head1;
        if (head2) tail->next = head2;

        return dummy.next;
    }
};

int main() {
    Node* h1 = new Node(5); h1->next = new Node(10); h1->next->next = new Node(15);
    Node* h2 = new Node(2); h2->next = new Node(3); h2->next->next = new Node(20);

    Solution sol;
    Node* merged = sol.sortedMerge(h1, h2);
    cout << "Merged List: ";
    while (merged) {
        cout << merged->data << " -> ";
        merged = merged->next;
    }
    cout << "NULL" << endl;
    return 0;
}