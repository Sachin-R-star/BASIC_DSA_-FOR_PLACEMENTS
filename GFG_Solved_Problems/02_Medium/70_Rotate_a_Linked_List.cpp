/*
=============================================================================================
Problem Name   : Rotate a Linked List
GFG Problem ID : 700145 (Slug: rotate-a-linked-list)
Category       : Medium (Linked Lists / Pointer Re-wiring / Circular List)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list aur ek integer `k` diya gaya hai.
Aapko linked list ko COUNTER-CLOCKWISE (leftwards) by `k` nodes rotate karna hai.
Left rotate ka matlab hai ki shuruat ke `k` nodes list ke aakhiri mein move ho jayenge.

Examples:
- Input  : 2 -> 4 -> 7 -> 8 -> 9, k = 3
  Output : 8 -> 9 -> 2 -> 4 -> 7

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Circular Re-connection Strategy:
1. First pass mein list ki length `len` aur last node `tail` find karo.
2. Normalization: `k = k % len`. Agar `k == 0`, koi rotation zaroorat nahi, return original head.
3. Make it Circular: `tail->next = head;`
4. Walk to New End:
   - Counter-clockwise rotation by `k` means naya head `(k)`th node ke baad wala node hoga!
   - `k`th node par jao: ye naya tail banega.
   - `newHead = kthNode->next;`
   - `kthNode->next = NULL;` (Circle break karo).
5. Return `newHead`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Modulo Arithmetic:
   - `k = k % len;` prevents unnecessary full rotations when `k > len`.
2. Cycle Formation & Severing:
   - Temporarily linking tail to head makes pointer arithmetic trivial.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List: 2 -> 4 -> 7 -> 8 -> 9, k = 3, len = 5
1. tail is at node 9.
2. Link tail to head: 9->next = 2 (Circular).
3. Find kth node (k = 3): node with data 7.
4. newHead = 7->next (node 8).
5. Break link: 7->next = NULL.
Result: 8 -> 9 -> 2 -> 4 -> 7.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - One pass to find length and one pass to find kth node.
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
    Node* rotate(Node* head, int k) {
        if (!head || !head->next || k == 0) return head;

        // Step 1: Compute length and find tail
        Node* tail = head;
        int len = 1;
        while (tail->next) {
            tail = tail->next;
            len++;
        }

        k = k % len;
        if (k == 0) return head;

        // Connect tail to head (make circular temporarily)
        tail->next = head;

        // Find the k-th node
        Node* curr = head;
        for (int i = 1; i < k; i++) {
            curr = curr->next;
        }

        Node* newHead = curr->next;
        curr->next = nullptr; // Break circle

        return newHead;
    }
};

int main() {
    Node* head = new Node(2);
    head->next = new Node(4);
    head->next->next = new Node(7);
    head->next->next->next = new Node(8);
    head->next->next->next->next = new Node(9);

    Solution sol;
    head = sol.rotate(head, 3);
    cout << "Rotated List by 3: ";
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << " (Expected: 8 9 2 4 7)" << endl;
    return 0;
}