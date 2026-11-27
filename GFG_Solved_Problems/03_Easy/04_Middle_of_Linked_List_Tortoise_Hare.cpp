/*
=============================================================================================
Problem Name   : Finding Middle Element in a Linked List
GFG Problem ID : 700171 (Slug: finding-middle-element-in-a-linked-list)
Category       : Easy (Linked Lists / Two Pointers / Tortoise & Hare Algorithm)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list ka `head` pointer diya gaya hai.
Aapko linked list ka MIDDLE (beech ka) element find karna hai.
- Agar total nodes ODD hain (e.g. 5 nodes: 1 -> 2 -> 3 -> 4 -> 5), toh exact beech ka element (3) return karo.
- Agar total nodes EVEN hain (e.g. 6 nodes: 1 -> 2 -> 3 -> 4 -> 5 -> 6), toh DOOSRA (second) middle node (4) return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Two-Pass Traversal - O(N) Time, O(1) Space)
- Logic:
  * Pass 1: List ko shuru se aakhir tak traverse karo aur total nodes count karo: `N`.
  * Middle index calculate karo: `mid = N / 2`.
  * Pass 2: List ko wapas `head` se traverse karo aur `mid` steps aage badh kar us node ka data return karo.
- Bottleneck:
  * Isme list ko do baar traverse karna padta hai (2 * N operations).
  * Agar stream of nodes ho ya single-pass requirement ho, toh ye fail ho jata hai.

Approach 2: Optimal Approach (Floyd's Tortoise and Hare / Two Pointers - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Speed formula: Distance = Speed * Time.
  * Agar hum do pointers lein:
    - `slow` jo 1 step at a time chalta hai (1x speed).
    - `fast` jo 2 steps at a time chalta hai (2x speed).
  * Kyunki fast ki speed slow se EXACTLY DOUBLE hai, isliye jab fast list ke end (`NULL` ya `fast->next == NULL`) par pahunchega, us exact moment par slow list ke THEEK BEECH (middle) mein hoga!
- Step-by-Step Algorithm (Code Logic):
  1. Base Check: Agar `head == nullptr` return -1.
  2. Do pointers lo: `Node *slow = head`, `Node *fast = head`.
  3. Loop chalao: `while (fast != nullptr && fast->next != nullptr)`
     - `slow = slow->next;`       (1 step)
     - `fast = fast->next->next;` (2 steps)
  4. Loop termination par `slow->data` return karo!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Condition `fast != nullptr && fast->next != nullptr`:
   - Short-circuit logical AND (`&&`): Pehle check karta hai ki `fast` null toh nahi hai, agar nahi hai tabhi `fast->next` check hota hai. Isse Null Pointer Dereference (Segmentation Fault) se bachte hain.
2. Two-Pointer Movement:
   - `fast = fast->next->next;` safe rehta hai kyunki condition ensure karti hai ki `fast->next` valid hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Case 1: Odd Length (1 -> 2 -> 3 -> 4 -> 5 -> NULL)
Initial: slow = Node(1), fast = Node(1)

Iteration 1:
  - fast != null (1) && fast->next != null (2)
  - slow = slow->next = Node(2)
  - fast = fast->next->next = Node(3)

Iteration 2:
  - fast != null (3) && fast->next != null (4)
  - slow = slow->next = Node(3)
  - fast = fast->next->next = Node(5)

Iteration 3:
  - fast is Node(5), but fast->next is NULL!
  - Loop condition `fast->next != nullptr` fails -> Loop terminates!

Output: slow->data = 3 (Exact Middle!).

Case 2: Even Length (1 -> 2 -> 3 -> 4 -> NULL)
Initial: slow = Node(1), fast = Node(1)
- Iteration 1: slow = Node(2), fast = Node(3)
- Iteration 2: slow = Node(3), fast = Node(3)->next->next = NULL.
- Loop terminates (fast == NULL).
Output: slow->data = 3 (Second Middle for 1-based indexing!).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N) (Two passes: N + N/2 steps), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) strictly single pass (N/2 iterations of slow pointer).
  * Space Complexity : O(1) strictly constant auxiliary space (sirf do pointers slow aur fast).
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
    int getMiddle(Node *head) {
        if (head == nullptr) return -1;

        Node *slow = head;
        Node *fast = head;

        // Fast moves 2 steps, Slow moves 1 step
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // When fast reaches end, slow is at the exact middle
        return slow->data;
    }
};

int main() {
    // 1 -> 2 -> 3 -> 4 -> 5 -> NULL (Odd length, middle is 3)
    Node* h1 = new Node(1);
    h1->next = new Node(2);
    h1->next->next = new Node(3);
    h1->next->next->next = new Node(4);
    h1->next->next->next->next = new Node(5);

    Solution sol;
    cout << "Middle of odd list : " << sol.getMiddle(h1) << " (Expected: 3)" << endl;

    // 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> NULL (Even length, second middle is 4)
    h1->next->next->next->next->next = new Node(6);
    cout << "Middle of even list : " << sol.getMiddle(h1) << " (Expected: 4)" << endl;

    return 0;
}