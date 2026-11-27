/*
=============================================================================================
Problem Name   : 11 Remove Loop in Linked List
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a linked list that may contain a loop, detect and remove the loop if present.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Floyd's Cycle Algorithm + Loop Start Break:
1. Slow and Fast pointers se meeting point find karo.
2. Agar loop nahi hai (`!fast || !fast->next`), return.
3. Loop start dhoondho: `slow = head;` jab tak `slow->next != fast->next`, dono ko 1-1 step move karo.
4. Loop break karo: `fast->next = NULL;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Tortoise and Hare algorithm.
2. Breaking the cycle by setting tail->next to NULL.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Loop connects node 5 back to node 3.
Detect cycle -> find node 5 (predecessor of 3) -> set 5->next = NULL.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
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
    void removeLoop(Node* head) {
        if (!head || !head->next) return;

        Node *slow = head, *fast = head;
        bool hasLoop = false;

        // Step 1: Detect loop
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                hasLoop = true;
                break;
            }
        }

        if (!hasLoop) return;

        // Step 2: Handle special case where loop starts at head
        if (slow == head) {
            while (fast->next != slow) {
                fast = fast->next;
            }
            fast->next = nullptr;
            return;
        }

        // Step 3: Find loop starting node and remove it
        slow = head;
        while (slow->next != fast->next) {
            slow = slow->next;
            fast = fast->next;
        }
        fast->next = nullptr; // Loop broken!
    }
};

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = head->next; // Loop back to node 2

    Solution sol;
    sol.removeLoop(head);
    cout << "Loop successfully removed. 4->next is now: " 
         << (head->next->next->next->next == nullptr ? "NULL (Valid)" : "Not NULL") << endl;
    return 0;
}