/*
=============================================================================================
Problem Name   : Reverse a Linked List
GFG Problem ID : 700005 (Slug: reverse-a-linked-list)
Category       : Easy (Linked Lists / Pointers / Classic DSA)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list ka `head` pointer diya gaya hai.
Aapko is poori linked list ke pointers ko reverse (ulta) karna hai taaki tail node naya head ban jaye
aur pehla node NULL par point kare. In-place reverse karna hai.

Example:
- Input  : 1 -> 2 -> 3 -> 4 -> 5 -> NULL
- Output : 5 -> 4 -> 3 -> 2 -> 1 -> NULL

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Stack / Auxiliary Array - O(N) Time, O(N) Space)
- Logic:
  * Ek `std::stack<int>` banao.
  * List ko traverse karke saare node values ko stack mein push karo.
  * Phir dubara list ko shuru se traverse karo aur stack se pop karke values overwrite karte jao.
- Bottleneck:
  * Do passes lagte hain aur O(N) extra memory waste hoti hai sirf values reverse karne ke liye.
  * Pointers physically reverse nahi hote, sirf values overwrite hoti hain.

Approach 2: Optimal Approach (3-Pointer Iterative In-place Reversal - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Hume extra memory ki zaroorat nahi hai. Agar hum har node ke `next` pointer ki direction reverse (pichle node ki taraf) mod dein, toh poori list in-place reverse ho jayegi!
  * Problem: Agar direct `curr->next = prev` kar denge, toh aage ka rasta kho jayega!
  * Solution: Hamesha pointer modne se pehle aage ke node ka address ek temporary pointer `nextPtr` mein save kar lo.
- Step-by-Step Algorithm (Code Logic):
  1. Teen pointers initialize karo:
     * `prev = nullptr` (Pichla node)
     * `curr = head`    (Current node)
     * `nextPtr = nullptr` (Aage ka node safe rakhne ke liye)
  2. While loop chalao jab tak `curr != nullptr`:
     - Step 1: `nextPtr = curr->next;` (Aage ka reference safe rakho)
     - Step 2: `curr->next = prev;`    (Pointer ko peeche mod do!)
     - Step 3: `prev = curr;`          (Prev ko ek step aage badhao)
     - Step 4: `curr = nextPtr;`       (Curr ko ek step aage badhao)
  3. Jab `curr == nullptr` ho jaye, `prev` last node par khada hoga jo ab naya `head` hai.
  4. Return `prev`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Three Pointers Pattern (`prev`, `curr`, `nextPtr`):
   - Pointer arithmetic aur re-linking ka gold standard pattern.
2. In-place Link Mutation:
   - Koi naya node allocate nahi hota (`new` ki zaroorat nahi), zero memory leak risk.
3. Returning New Head:
   - Loop ke termination ke baad `prev` reversed list ka starting point hota hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List: 1 -> 2 -> 3 -> NULL
Initial: prev = nullptr, curr = Node(1)

Iteration 1 (curr = 1):
  - nextPtr = curr->next = Node(2)
  - curr->next = prev -> 1->next = nullptr
  - prev = Node(1)
  - curr = Node(2)
  State: nullptr <- 1    2 -> 3 -> NULL

Iteration 2 (curr = 2):
  - nextPtr = curr->next = Node(3)
  - curr->next = prev -> 2->next = Node(1)
  - prev = Node(2)
  - curr = Node(3)
  State: nullptr <- 1 <- 2    3 -> NULL

Iteration 3 (curr = 3):
  - nextPtr = curr->next = nullptr
  - curr->next = prev -> 3->next = Node(2)
  - prev = Node(3)
  - curr = nullptr
  State: nullptr <- 1 <- 2 <- 3

Loop Terminated (curr == nullptr).
Result: prev = Node(3). List is 3 -> 2 -> 1 -> NULL!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N), Space: O(N) (Stack memory)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Har node ko exactly ek baar visit kiya jata hai single pass mein.
  * Space Complexity : O(1) - Auxiliary space strictly constant hai (sirf 3 pointers prev, curr, nextPtr).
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
    Node* reverseList(Node* head) {
        Node* prev = nullptr;
        Node* curr = head;
        Node* nextPtr = nullptr;

        while (curr != nullptr) {
            // Step 1: Save next node
            nextPtr = curr->next;

            // Step 2: Reverse current node's pointer
            curr->next = prev;

            // Step 3 & 4: Move prev and curr one step forward
            prev = curr;
            curr = nextPtr;
        }

        // prev is the new head of reversed linked list
        return prev;
    }
};

void printList(Node *head) {
    while (head) {
        cout << head->data;
        if (head->next) cout << " -> ";
        head = head->next;
    }
    cout << " -> NULL" << endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    cout << "Original List : ";
    printList(head);

    Solution sol;
    head = sol.reverseList(head);

    cout << "Reversed List : ";
    printList(head);

    return 0;
}