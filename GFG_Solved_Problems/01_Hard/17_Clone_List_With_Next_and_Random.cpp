/*
=============================================================================================
Problem Name   : Clone a Linked List with Next and Random Pointer
GFG Problem ID : 700166 (Slug: clone-a-linked-list-with-next-and-random-pointer)
Category       : Hard (Linked List / Pointers / In-Place Weaving)
Difficulty     : Hard
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek special Singly Linked List di gayi hai jisme har node ke paas do pointers hote hain:
1. `next`: Jo next node ko point karta hai.
2. `random` (ya `arb`): Jo list ke kisi bhi arbitrary node ya NULL ko point kar sakta hai.
Aapko is list ki ek DEEP COPY (Clone) banani hai bina extra hash map use kiye (O(1) auxiliary space).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Three-Pass In-Place Weaving Algorithm:
Step 1: Create Cloned Nodes and Weave Them:
  - Har original node `curr` ke aage uska clone node `copy` insert karo:
    `copy->next = curr->next;`
    `curr->next = copy;`
  - Original: A -> B -> C
  - After Step 1: A -> A' -> B -> B' -> C -> C'

Step 2: Assign Random Pointers to Cloned Nodes:
  - Agar original node `curr` ka `random` pointer kisi node `R` par hai:
    Toh cloned node `curr->next` ka `random` pointer `R->next` (cloned R) par hoga!
    `curr->next->random = curr->random ? curr->random->next : NULL;`

Step 3: Unweave / Separate the Two Lists:
  - Cloned list ko extract karo aur original list ke pointers ko restore karo:
    `curr->next = copy->next;`
    `copy->next = copy->next ? copy->next->next : NULL;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointers Re-wiring:
   - Bina extra space (like `unordered_map<Node*, Node*>`) ke direct pointer manipulation.
2. Handling NULL pointers safely:
   - `if (curr->random) curr->next->random = curr->random->next;`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Nodes: 1 -> 2, Random: 1->random = 2, 2->random = 1
Step 1: 1 -> 1' -> 2 -> 2'
Step 2: 1'->random = 1->random->next = 2->next = 2'
        2'->random = 2->random->next = 1->next = 1'
Step 3: Separate: 1 -> 2 (original) and 1' -> 2' (clone with random 1'->2', 2'->1').

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Exactly 3 linear passes over the list.
- Space Complexity : O(1) Auxiliary - No hash map used!
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node *random;
    Node(int x) : data(x), next(nullptr), random(nullptr) {}
};

class Solution {
public:
    Node *copyList(Node *head) {
        if (!head) return nullptr;

        // Step 1: Interleave cloned nodes
        Node* curr = head;
        while (curr) {
            Node* clone = new Node(curr->data);
            clone->next = curr->next;
            curr->next = clone;
            curr = clone->next;
        }

        // Step 2: Assign random pointers to clones
        curr = head;
        while (curr) {
            if (curr->random) {
                curr->next->random = curr->random->next;
            }
            curr = curr->next->next;
        }

        // Step 3: Separate original and cloned lists
        Node* orig = head;
        Node* cloneHead = head->next;
        Node* cloneCurr = cloneHead;

        while (orig) {
            orig->next = orig->next->next;
            cloneCurr->next = cloneCurr->next ? cloneCurr->next->next : nullptr;
            orig = orig->next;
            cloneCurr = cloneCurr->next;
        }

        return cloneHead;
    }
};

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->random = head->next; // 1's random is 2
    head->next->random = head; // 2's random is 1

    Solution sol;
    Node* cloned = sol.copyList(head);
    cout << "Clone root data: " << cloned->data << endl;
    cout << "Clone random data: " << cloned->random->data << endl;
    return 0;
}