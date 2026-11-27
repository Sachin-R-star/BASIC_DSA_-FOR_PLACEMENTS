/*
=============================================================================================
Problem Name   : 04 Palindrome Linked List
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Check whether a singly linked list is a palindrome in O(N) time and O(1) auxiliary space.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Find Middle + Reverse Second Half + Compare:
1. Tortoise and Hare (Slow & Fast pointer) se list ka middle node find karo.
2. Middle ke baad wale second half ko in-place reverse karo.
3. Head se aur reversed second half se dono pointers ek saath aage badha kar data compare karo.
4. Agar match ho jaye toh true, otherwise false.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Slow/Fast pointer runner technique.
2. In-place 3-pointer linked list reversal.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List: 1 -> 2 -> 2 -> 1
Middle: second 2. Reversed second half: 1 -> 2.
Compare 1->2 with 1->2 -> All match -> True.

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
private:
    Node* reverse(Node* head) {
        Node* prev = nullptr;
        Node* curr = head;
        while (curr) {
            Node* nxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }
        return prev;
    }

public:
    bool isPalindrome(Node *head) {
        if (!head || !head->next) return true;

        // Step 1: Find middle
        Node* slow = head;
        Node* fast = head;
        while (fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Step 2: Reverse second half
        Node* secondHalf = reverse(slow->next);

        // Step 3: Compare halves
        Node* firstHalf = head;
        Node* temp = secondHalf;
        bool isPalin = true;

        while (temp) {
            if (firstHalf->data != temp->data) {
                isPalin = false;
                break;
            }
            firstHalf = firstHalf->next;
            temp = temp->next;
        }

        // Step 4: Restore list
        slow->next = reverse(secondHalf);

        return isPalin;
    }
};

int main() {
    // 1 -> 2 -> 2 -> 1
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(2);
    head->next->next->next = new Node(1);

    Solution sol;
    cout << "Is Palindrome: " << (sol.isPalindrome(head) ? "Yes" : "No") << " (Expected: Yes)" << endl;
    return 0;
}