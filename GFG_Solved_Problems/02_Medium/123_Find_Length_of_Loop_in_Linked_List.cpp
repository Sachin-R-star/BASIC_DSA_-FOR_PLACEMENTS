/*
=============================================================================================
Problem Name   : Find Length of Loop in Linked List
GFG Problem ID : 700174 (Slug: find-length-of-loop)
Category       : Medium (Linked Lists / Floyd's Cycle Algorithm / Pointers)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list di gayi hai.
Agar list mein koi loop (cycle) present hai, toh us loop ke andar kitne NODES hain (loop ki length) find karo.
Agar list mein koi loop nahi hai, toh 0 return karo.

Example:
- Input  : 1 -> 2 -> 3 -> 4 -> 5 -> (wapas 2 par point karta hai)
- Output : 4  (Nodes in cycle: 2, 3, 4, 5 -> total 4 nodes)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Hash Map with Node Visit Timestamps - O(N) Time, O(N) Space)
- Logic:
  * `unordered_map<Node*, int> visitedTimer;`
  * Traverse list with a timer `timer = 1`.
  * Jab koi node dubara milta hai: `loopLength = currentTimer - visitedTimer[node]`.
- Bottleneck:
  * O(N) extra memory map mein store karni padti hai.

Approach 2: Optimal Approach (Floyd's Tortoise and Hare Cycle Count - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Step 1: Floyd's algorithm se check karo ki kya `slow` aur `fast` kisi node par meet karte hain.
    - Agar `fast == NULL || fast->next == NULL`, koi loop nahi hai -> return 0.
  * Step 2: Jab `slow == fast` meet ho jayein, hume pata chal gaya ki ye meeting point cycle ke ANDAR hi hai!
  * Step 3: Meeting node ko fix rakho (`slow`), aur ek pointer `temp = slow->next` ko aage badhao.
    - Ek counter `length = 1` shuru karo.
    - Jab tak `temp != slow`: `length++; temp = temp->next;`
    - Jab `temp` wapas `slow` par pahunchega, `length` exact loop ke nodes ki count hogi!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Traversal Inside Cycle:
   - `Node* temp = slow->next; while (temp != slow)` loop cleanly counts all cycle nodes and stops exactly when full cycle completes.
2. In-place O(1) Memory:
   - Zero additional heap memory allocated.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List: 1 -> 2 -> 3 -> 4 -> 5 -> (points back to 3)
Cycle contains: {3, 4, 5}. Length = 3.
- Phase 1: slow and fast meet at Node 4.
- Phase 2 (Count length):
  * temp = slow->next = 4->next = Node 5, length = 1
  * temp != slow (5 != 4) -> length = 2, temp = 5->next = Node 3
  * temp != slow (3 != 4) -> length = 3, temp = 3->next = Node 4
  * temp == slow (4 == 4) -> Loop terminates!
Output = 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N), Space: O(N) (Hash Map)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Floyd's meeting takes at most N steps, counting cycle nodes takes exactly C steps (C <= N). Total O(N).
  * Space Complexity : O(1) - Auxiliary space strictly constant.''*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class Solution {
    int countNodesinLoop(Node* head) {
        Node* slow = head;
        Node* fast = head;

        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast) {
                // Count loop length
                int length = 1;
                Node* temp = slow->next;
                while (temp != slow) {
                    length++;
                    temp = temp->next;
                }
                return length;
            }
        }

        return 0;
    }

public:
    int getLoopLength(Node* head) {
        return countNodesinLoop(head);
    }
};

int main() {
    Solution solver;
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    // Cycle: 5 -> 2 (Length = 4 nodes: 2, 3, 4, 5)
    head->next->next->next->next->next = head->next;

    cout << "Length of loop: " << solver.getLoopLength(head) << endl; // 4
    return 0;
}