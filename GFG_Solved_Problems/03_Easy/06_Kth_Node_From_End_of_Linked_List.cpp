/*
=============================================================================================
Problem Name   : Kth Node from End of Linked List
GFG Problem ID : 700167 (Slug: nth-node-from-end-of-linked-list)
Category       : Easy (Linked Lists / Two Pointers)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list ka `head` pointer aur ek integer `k` diya gaya hai.
Aapko list ke AAKHIR (end) se `k`-th node ka data return karna hai (1-based indexing from end).
Agar `k` list ki total length se bada hai, toh `-1` return karo.

Example:
- Input  : 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> 7 -> 8 -> 9 -> NULL, k = 2
- Output : 8  (End se 1st node 9 hai, 2nd node 8 hai)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Two-Pass Traversal - O(N) Time, O(1) Space)
- Logic:
  * Pass 1: List ko traverse karke total length `len` find karo.
  * Agar `k > len`, return -1.
  * Pass 2: Shuruat se `(len - k)` steps aage badho aur us node ka data return karo.
- Bottleneck:
  * List ko do baar traverse karna padta hai. Single-pass requirement mein fail hota hai.

Approach 2: Optimal Approach (Two Pointers Sliding Gap of K - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Do pointers maintain karo: `fast` aur `slow`.
  * Shuruat mein `fast` pointer ko `k` steps aage bhej do!
    - Agar `fast` k steps chalne se pehle hi `NULL` ho gaya, iska matlab `k > len` -> return -1.
  * Ab `slow` aur `fast` ke beech EXACTLY `k` nodes ka gap hai!
  * Dono ko 1-1 step aage badhao jab tak `fast == NULL` na ho jaye:
    - Jab `fast` end (NULL) par pahunchega, `slow` piche se EXACTLY k-th node par khada hoga!
  * Return `slow->data` in a STRICTLY SINGLE PASS!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Null Check in Gap Advancement:
   ```cpp
   for (int i = 0; i < k; i++) {
       if (fast == nullptr) return -1;
       fast = fast->next;
   }
   ```
2. Single-pass Two-pointer idiom eliminates length counting.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List: 1 -> 2 -> 3 -> 4 -> 5 -> NULL, k = 2
Initial: slow = 1, fast = 1
- Move fast by k=2 steps:
  * i=0: fast = 2
  * i=1: fast = 3
  Now fast is at Node 3, slow is at Node 1.
- Move both one step at a time:
  * fast = 4, slow = 2
  * fast = 5, slow = 3
  * fast = NULL, slow = 4 -> Loop terminates!
Result: slow->data = 4 (2nd node from end!).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N) (Two passes: N + (N-k)), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) strictly single pass.
  * Space Complexity : O(1) constant auxiliary space (only two pointers fast and slow).''*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class Solution {
public:
    int getKthFromLast(Node *head, int k) {
        Node *fast = head;
        Node *slow = head;

        // Move fast pointer k steps ahead
        for (int i = 0; i < k; i++) {
            if (fast == nullptr) return -1; // k is greater than length
            fast = fast->next;
        }

        // Move both one step at a time
        while (fast != nullptr) {
            slow = slow->next;
            fast = fast->next;
        }

        return slow->data;
    }
};

int main() {
    // 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> 7 -> 8 -> 9
    Node* head = new Node(1);
    Node* curr = head;
    for (int i = 2; i <= 9; i++) {
        curr->next = new Node(i);
        curr = curr->next;
    }

    Solution sol;
    cout << "2nd from end: " << sol.getKthFromLast(head, 2) << " (Expected: 8)" << endl;
    cout << "5th from end: " << sol.getKthFromLast(head, 5) << " (Expected: 5)" << endl;
    return 0;
}