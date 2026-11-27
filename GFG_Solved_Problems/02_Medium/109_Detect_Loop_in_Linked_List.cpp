/*
=============================================================================================
Problem Name   : Detect Loop in Linked List
GFG Problem ID : 700092 (Slug: detect-loop-in-linked-list)
Category       : Medium (Linked Lists / Floyd's Cycle Algorithm / Two Pointers)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list di gayi hai.
Check karo ki kya is linked list mein koi LOOP (cycle) exist karta hai ya nahi.
Agar list mein koi cycle hai (kisi node ka next pointer kisi pehle visited node ko point karta hai),
toh `true` return karo, varna `false` return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Hash Set / Visited Nodes - O(N) Time, O(N) Space)
- Logic:
  * Har node ko visit karte waqt uska address `unordered_set<Node*>` mein store karo.
  * Agar koi node dubara set mein mil jata hai, toh cycle exist karti hai -> `return true`.
  * Agar `NULL` encounter ho jata hai, toh `return false`.
- Bottleneck:
  * N nodes ke liye O(N) pointer memory waste hoti hai.

Approach 2: Optimal Approach (Floyd's Cycle Finding / Tortoise & Hare - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Do pointers maintain karo:
    - `slow` pointer chalta hai 1 step per iteration.
    - `fast` pointer chalta hai 2 steps per iteration.
  * Agar cycle nahi hai: `fast` pointer jaldi hi `NULL` par pahunch kar loop end kar dega.
  * Agar cycle hai: `fast` pointer cycle ke andar ghoomne lagega. Kyunki har step par `fast` aur `slow` ke beech ki relative distance 1 se kam hoti hai, isliye circular track par `fast` pakka `slow` ko lap/catch kar lega (`slow == fast`)!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Short-circuit Condition `while (fast && fast->next)`:
   - Ye condition ensure karti hai ki `fast` aur `fast->next` dono non-null hon, taaki `fast->next->next` safe rahe.
2. Direct Pointer Equality (`slow == fast`):
   - Values nahi, memory address compare kiye jaate hain.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List: 1 -> 2 -> 3 -> 4 -> (points back to 2)
Initial: slow = Node(1), fast = Node(1)
- Iteration 1: slow = Node(2), fast = Node(3) (slow != fast)
- Iteration 2: slow = Node(3), fast = Node(2) (slow != fast)
- Iteration 3: slow = Node(4), fast = Node(4) (slow == fast == Node 4!)
Cycle detected! Return true.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N), Space: O(N)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Linear time traversal.
  * Space Complexity : O(1) - Only two pointers slow and fast used.''*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class Solution {
public:
    bool detectLoop(Node* head) {
        Node* slow = head;
        Node* fast = head;

        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) return true;
        }

        return false;
    }
};

int main() {
    Solution solver;
    Node* head = new Node(1);
    head->next = new Node(3);
    head->next->next = new Node(4);
    head->next->next->next = head->next; // Loop to 3

    cout << "Loop detected? " << (solver.detectLoop(head) ? "Yes" : "No") << endl;
    return 0;
}