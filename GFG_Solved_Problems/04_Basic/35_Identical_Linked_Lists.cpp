/*
=============================================================================================
Problem Name : Identical Linked Lists
GFG Problem ID : 700585 (Slug: identical-linked-lists)
Category : Basic (Linked Lists / Two Pointers / Traversal)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do Singly Linked Lists ke head pointers (`head1`, `head2`) diye gaye hain.
Aapko check karna hai ki kya dono linked lists "Identical" hain ya nahi.
Identical tab hoti hain jab:
1. Dono mein exact same number of nodes hon.
2. Har corresponding node ka data exactly same ho.

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH (Simultaneous Traversal)
---------------------------------------------------------------------------------------------
- Do pointers lo: `p1 = head1`, `p2 = head2`.
- Loop chalao: `while (p1 != NULL && p2 != NULL)`:
  * Agar `p1->data != p2->data`: Data mismatch! Return `false`.
  * Dono pointers ko aage badhao: `p1 = p1->next; p2 = p2->next;`
- Loop ke baad:
  * Check karo kya dono pointers saath mein NULL hue hain: `return (p1 == NULL && p2 == NULL);`
  * Agar ek NULL ho gaya aur doosra bacha hai, toh sizes unequal the -> Return `false`.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Simultaneous Pointer Traversal:
   - while (head1 != NULL && head2 != NULL)
   - Dono pointers ko saath me aage badhate hain: head1 = head1->next, head2 = head2->next.
2. Identity Check:
   - if (head1->data != head2->data) return false;

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List 1: 1 -> 2 -> 3
List 2: 1 -> 2 -> 3
- Iteration 1: 1 == 1 -> OK. Move next.
- Iteration 2: 2 == 2 -> OK. Move next.
- Iteration 3: 3 == 3 -> OK. Move next.
- Both reached NULL at the same time -> Identical! Return true.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(min(N, M)) - Linear traversal of lists.
- Space Complexity : O(1) - Constant auxiliary space.
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class Solution {
public:
    // Function to check whether two linked lists are identical or not
    bool areIdentical(Node *head1, Node *head2) {
        Node *p1 = head1;
        Node *p2 = head2;

        // Traverse both lists simultaneously
        while (p1 != nullptr && p2 != nullptr) {
            // If data at current node doesn't match
            if (p1->data != p2->data) {
                return false;
            }
            p1 = p1->next;
            p2 = p2->next;
        }

        // If both reached nullptr together, they are of equal length and identical
        return (p1 == nullptr && p2 == nullptr);
    }
};

int main() {
    // List 1: 1 -> 2 -> 3
    Node* l1 = new Node(1);
    l1->next = new Node(2);
    l1->next->next = new Node(3);

    // List 2: 1 -> 2 -> 3
    Node* l2 = new Node(1);
    l2->next = new Node(2);
    l2->next->next = new Node(3);

    Solution sol;
    cout << "Are lists identical? " << (sol.areIdentical(l1, l2) ? "Yes" : "No") << endl;

    return 0;
}