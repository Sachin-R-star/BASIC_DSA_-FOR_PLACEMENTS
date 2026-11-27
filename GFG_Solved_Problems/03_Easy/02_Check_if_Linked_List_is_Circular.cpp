/*
=============================================================================================
Problem Name   : Check if Linked List is Circular
GFG Problem ID : 700172 (Slug: circular-linked-list)
Category       : Easy (Linked Lists / Pointers / Cycle Detection)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list ka `head` pointer diya gaya hai.
Aapko check karna hai ki kya ye list "Circular" hai ya nahi.
- Ek normal (linear) linked list ka last node `NULL` par point karta hai.
- Ek circular linked list ka last node `NULL` par point karne ki jagah wapas `head` node par point karta hai!
Agar circular hai toh `true` (ya 1) return karo, varna `false` (ya 0).

Example:
- Input  : 1 -> 2 -> 3 -> 4 -> (wapas 1 par point karta hai)
- Output : true (Circular list)
- Input  : 1 -> 2 -> 3 -> NULL
- Output : false (Linear list)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Hash Set / Visited Nodes Set - O(N) Time, O(N) Space)
- Logic:
  * Ek `unordered_set<Node*>` banao jisme har visited node ka memory address store karo.
  * List ko traverse karo:
    - Agar `curr == head` dubara mil jata hai, toh list circular hai -> return `true`.
    - Agar `curr == NULL` mil jata hai, toh linear hai -> return `false`.
    - Agar koi node dubara set me mil jaye jo head nahi hai, toh internal cycle hai (strictly circular around head nahi hai).
- Bottleneck:
  * Is approach mein O(N) extra memory lagti hai pointers ko hash set mein store karne ke liye.

Approach 2: Optimal Approach (Direct Single Pointer Traversal - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Hume extra memory ki zaroorat hi nahi hai!
  * Agar list circular hai, toh `head->next` se aage badhne par hum ghoom-phir kar pakka wapas `head` par hi aayenge!
  * Agar linear hai, toh chalte-chalte `NULL` encounter ho jayega.
- Step-by-Step Algorithm (Code Logic):
  1. Base Case: Agar `head == nullptr`, by definition empty list circular maani jaati hai -> return `true`.
  2. Pointer `curr = head->next` se shuru karo (head se ek step aage).
  3. Loop chalao: `while (curr != nullptr && curr != head) curr = curr->next;`
  4. Loop termination check:
     - Agar `curr == head`: Iska matlab list poori ghoom kar wapas head par aa gayi! Return `true`.
     - Agar `curr == nullptr`: Iska matlab list ka aakhiri node NULL par end ho gaya (linear). Return `false`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `nullptr` vs `NULL`:
   - Modern C++ (C++11 onward) mein `nullptr` type-safe pointer literal hota hai jo integer 0 se confuse nahi hota.
2. Structure Pointer Access (`->`):
   - `curr->next` directly node structure ke member pointer ko dereference karke access karta hai.
3. Boolean Expression Return:
   - `return (curr == head);` directly condition evaluate karke boolean `true` ya `false` return karta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Test Case 1 (Circular List):
List: 1 -> 2 -> 3 -> (link back to 1)
head = Node(1)
- Initial: curr = head->next = Node(2)

Iteration 1:
  - curr != nullptr (Node 2) AND curr != head (2 != 1)
  - curr = curr->next -> curr = Node(3)

Iteration 2:
  - curr != nullptr (Node 3) AND curr != head (3 != 1)
  - curr = curr->next -> curr points back to Node(1) (which is head!)

Loop terminates because condition `curr != head` fails (curr == head).
Return: (curr == head) -> (Node(1) == Node(1)) -> true!

Test Case 2 (Linear List):
List: 10 -> 20 -> NULL, head = Node(10)
- curr = head->next = Node(20)
- Iteration 1: curr != nullptr, curr != head -> curr = Node(20)->next = nullptr.
- Loop terminates because `curr == nullptr`.
Return: (curr == head) -> (nullptr == Node(10)) -> false!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N), Space: O(N) (Hash Set)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Worst case mein list ke saare N nodes ko exactly ek baar traverse kiya jata hai.
  * Space Complexity : O(1) - Sirf ek single pointer (`curr`) use hota hai, zero extra memory allocation!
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
    bool isCircular(Node *head) {
        // An empty list is considered circular
        if (head == nullptr) return true;

        Node *curr = head->next;

        // Traverse till we either reach NULL (linear) or back to head (circular)
        while (curr != nullptr && curr != head) {
            curr = curr->next;
        }

        // If we looped back to head, it is circular
        return (curr == head);
    }
};

int main() {
    // Create Circular List: 1 -> 2 -> 3 -> (back to 1)
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = head; // Circular link!

    Solution sol;
    cout << "Is circular? " << (sol.isCircular(head) ? "Yes" : "No") << endl;

    // Break cycle for cleanup
    head->next->next->next = nullptr;
    return 0;
}