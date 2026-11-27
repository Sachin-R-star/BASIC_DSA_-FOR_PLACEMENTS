/*
=============================================================================================
Problem Name   : Find First Node of Loop in Linked List
GFG Problem ID : 700173 (Slug: find-first-node-of-loop-in-a-linked-list)
Category       : Medium (Linked Lists / Two Pointers / Floyd's Cycle Algorithm)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list ka `head` pointer diya gaya hai jisme ek loop (cycle) present ho sakti hai.
Aapko loop ke PEHLE NODE (starting point of cycle) ka POINTER return karna hai.
Agar list mein koi loop nahi hai, toh `NULL` / `nullptr` return karo.

Example:
- Input  : 1 -> 2 -> 3 -> 4 -> 5 -> (wapas node 3 par point karta hai)
- Output : Node with value 3 (Loop yahan se shuru hota hai!)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Hash Set of Visited Node Pointers - O(N) Time, O(N) Space)
- Logic:
  * Ek `unordered_set<Node*>` maintain karo.
  * List ko shuru se traverse karo:
    - Agar current node pointer pehle se set mein present hai, toh wahi node loop ka starting point hai!
    - Varna node pointer ko set mein insert karo aur aage badho: `curr = curr->next`.
  * Agar `curr == NULL` ho jaye, toh koi cycle nahi hai -> return NULL.
- Bottleneck:
  * O(N) auxiliary space lagti hai saare pointers ko store karne ke liye.

Approach 2: Optimal Approach (Floyd's Tortoise and Hare Detection + Meeting Phase - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition & Mathematical Proof:
  * Phase 1 (Cycle Detection):
    - `slow` 1 step chalta hai, `fast` 2 steps chalta hai.
    - Agar dono meet karte hain (`slow == fast`), iska matlab cycle pakka exist karti hai!
  * Phase 2 (Find Start Node):
    - Let distance from head to loop start = `L`.
    - Let distance from loop start to meeting point = `k`.
    - Let length of loop = `C`.
    - Slow distance = `L + k`.
    - Fast distance = `L + k + m * C` (where m is number of full loops).
    - Kyunki Fast speed = 2 * Slow speed:
      `2 * (L + k) = L + k + m * C`  =>  `L = m * C - k`.
    - Iska matlab: Head se loop start tak ka distance (`L`) EXACTLY barabar hota hai meeting point se loop start tak ke distance ke!
    - MAGIC TRICK: `slow` ko wapas `head` par reset karo, `fast` ko meeting point par hi rehne do.
    - Ab DONO ko 1-1 step aage badhao. Jis node par dono milenge, wahi LOOP KA FIRST NODE hoga!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Two-Phase Floyd's Algorithm:
   - Phase 1 mein fast moves by 2 (`fast = fast->next->next`).
   - Phase 2 mein fast moves by 1 (`fast = fast->next`).
2. Cycle Detection Condition:
   - `while (fast && fast->next)` safely handles both odd and even length linear lists without crash.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List: 1 -> 2 -> 3 -> 4 -> 5 -> (points back to 3). Loop length C = 3 (nodes: 3, 4, 5).
Initial: slow = 1, fast = 1
- Step 1: slow = 2, fast = 3
- Step 2: slow = 3, fast = 5
- Step 3: slow = 4, fast = 4 -> Meeting point found at node 4!

Phase 2 (Find Start):
- Reset slow = head (Node 1), keep fast at Node 4.
- Step 1: slow = 1->next = Node 2, fast = 4->next = Node 5. (slow != fast)
- Step 2: slow = 2->next = Node 3, fast = 5->next = Node 3. (slow == fast == Node 3!)
Both meet at Node 3!
Output: Node with value 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N), Space: O(N) (Hash Set)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Phase 1 takes at most N steps, Phase 2 takes at most L steps (<= N). Total linear time.
  * Space Complexity : O(1) - Strictly constant space, sirf 2 pointers slow aur fast use hote hain.''*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class Solution {
public:
    Node* findFirstNode(Node* head) {
        if (!head || !head->next) return nullptr;

        Node* slow = head;
        Node* fast = head;

        // Phase 1: Detect loop
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) break;
        }

        // No cycle
        if (slow != fast) return nullptr;

        // Phase 2: Find cycle entry
        slow = head;
        while (slow != fast) {
            slow = slow->next;
            fast = fast->next;
        }

        return slow; // Cycle start node
    }
};

int main() {
    Solution solver;
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    // Create loop: 5 -> 3
    head->next->next->next->next->next = head->next->next;

    Node* start = solver.findFirstNode(head);
    if (start) cout << "First node of loop: " << start->data << endl; // 3
    else cout << "No loop found." << endl;
    return 0;
}