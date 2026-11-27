/*
=============================================================================================
Problem Name   : Intersection Point in Y Shaped Lists
GFG Problem ID : 700147 (Slug: intersection-point-in-y-shaped-linked-lists)
Category       : Medium (Linked Lists / Two Pointers / Cycle Finding)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Do singly linked lists kisi node par intersect karke ek 'Y' shape banati hain.
Aapko us node ka reference (ya data) find karna hai jahan dono lists aapas mein intersect karti hain.
Agar dono lists intersect nahi karti, toh -1 / NULL return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two Pointers Equal Distance Traversal (O(1) Space):
- Let length of list 1 = L1, and length of list 2 = L2.
- Agar pointer A pehle List 1 traverse kare, aur end par pahunch kar List 2 ke head par jump kar jaye;
- Aur pointer B pehle List 2 traverse kare, aur end par pahunch kar List 1 ke head par jump kar jaye:
- Dono pointers total distance `L1 + L2` travel karenge!
- Iska matlab dono pointers EXACT SAME TIME par intersection node par meet karenge!
- Agar intersection nahi hai, toh dono pointers saath mein `NULL` par pahunchenge aur loop end ho jayega!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Swap Idiom:
   ```cpp
   Node *p1 = head1, *p2 = head2;
   while (p1 != p2) {
       p1 = (p1 == NULL) ? head2 : p1->next;
       p2 = (p2 == NULL) ? head1 : p2->next;
   }
   return p1;
   ```

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List 1: 3 -> 6 -> 9 -> [15] -> 30
List 2: 10 -> [15] -> 30
Intersection is 15.
- p1 path: 3, 6, 9, 15, 30, NULL -> jumps to 10 -> 15!
- p2 path: 10, 15, 30, NULL -> jumps to 3 -> 6 -> 9 -> 15!
Both meet at node 15! Return 15.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N + M) - Maximum 2 passes over both lists.
- Space Complexity : O(1) - Auxiliary space is strictly constant.''*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class Solution {
public:
    int intersectPoint(Node* head1, Node* head2) {
        if (!head1 || !head2) return -1;

        Node* p1 = head1;
        Node* p2 = head2;

        while (p1 != p2) {
            p1 = (p1 == nullptr) ? head2 : p1->next;
            p2 = (p2 == nullptr) ? head1 : p2->next;
        }

        return p1 ? p1->data : -1;
    }
};

int main() {
    // Common part: 15 -> 30
    Node* common = new Node(15);
    common->next = new Node(30);

    // List 1: 3 -> 6 -> 9 -> 15 -> 30
    Node* h1 = new Node(3);
    h1->next = new Node(6);
    h1->next->next = new Node(9);
    h1->next->next->next = common;

    // List 2: 10 -> 15 -> 30
    Node* h2 = new Node(10);
    h2->next = common;

    Solution sol;
    cout << "Intersection Node: " << sol.intersectPoint(h1, h2) << " (Expected: 15)" << endl;
    return 0;
}