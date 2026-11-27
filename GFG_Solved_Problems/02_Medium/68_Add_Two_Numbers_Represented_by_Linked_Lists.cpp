/*
=============================================================================================
Problem Name   : Add Two Numbers Represented by Linked Lists
GFG Problem ID : 700160 (Slug: add-two-numbers-represented-by-linked-lists)
Category       : Medium (Linked Lists / Arithmetic Simulation / Reverse List)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do linked lists di gayi hain jo do non-negative numbers represent karti hain.
Har node ek single digit store karta hai. Digits most-significant-first order mein store hain.
Aapko in do numbers ka SUM calculate karna hai aur result ko ek nayi linked list ke form mein return karna hai.

Examples:
- Input  : List1: 4 -> 5 (45), List2: 3 -> 4 -> 5 (345)
  Output : 3 -> 9 -> 0  (45 + 345 = 390)

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Standard Addition Algorithm:
1. Addition hamesha least-significant digit (units place) se start hota hai.
2. Step 1: Dono lists ko REVERSE karo taaki units digit heads par aa jayein!
3. Step 2: Loop chalao jab tak dono lists mein nodes hain ya `carry > 0` hai:
   - `sum = carry + (node1 ? node1->data : 0) + (node2 ? node2->data : 0)`
   - `digit = sum % 10`
   - `carry = sum / 10`
   - Naya node `Node(digit)` create karke result list mein append karo.
4. Step 3: Result list ko wapas REVERSE karo taaki most-significant digit aage aa jaye!
5. Edge Case: Leading zeros ko strip karo (e.g. 0 -> 0 -> 5 ko 5 banao).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Linked List Reversal Helper:
   - `Node* reverse(Node* head)` standard 3-pointer iterative reversal (`prev`, `curr`, `next`).
2. Dummy Node Pattern:
   - `Node dummy(0); Node* tail = &dummy;` for easy list building.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
List1: 4 -> 5, List2: 3 -> 4 -> 5
- Reversed L1: 5 -> 4
- Reversed L2: 5 -> 4 -> 3
- Addition:
  * 5 + 5 = 10 -> digit 0, carry = 1
  * 4 + 4 + 1 = 9 -> digit 9, carry = 0
  * 3 + 0 = 3 -> digit 3, carry = 0
Result before final reverse: 0 -> 9 -> 3
Reverse Result: 3 -> 9 -> 0 (390). Correct!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N + M) - Reversing lists and traversing digits.
- Space Complexity : O(max(N, M)) - Memory for resulting linked list.''*/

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
        Node *prev = nullptr, *curr = head;
        while (curr) {
            Node* nxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }
        return prev;
    }

public:
    Node* addTwoLists(Node* num1, Node* num2) {
        num1 = reverse(num1);
        num2 = reverse(num2);

        Node dummy(-1);
        Node* curr = &dummy;
        int carry = 0;

        while (num1 || num2 || carry) {
            int sum = carry;
            if (num1) { sum += num1->data; num1 = num1->next; }
            if (num2) { sum += num2->data; num2 = num2->next; }

            carry = sum / 10;
            curr->next = new Node(sum % 10);
            curr = curr->next;
        }

        Node* result = reverse(dummy.next);
        // Skip leading zeros
        while (result && result->data == 0 && result->next) {
            result = result->next;
        }
        return result;
    }
};

int main() {
    // 4 -> 5 (45) + 3 -> 4 -> 5 (345) = 390
    Node* n1 = new Node(4); n1->next = new Node(5);
    Node* n2 = new Node(3); n2->next = new Node(4); n2->next->next = new Node(5);

    Solution sol;
    Node* ans = sol.addTwoLists(n1, n2);
    cout << "Sum: ";
    while (ans) {
        cout << ans->data;
        ans = ans->next;
    }
    cout << " (Expected: 390)" << endl;
    return 0;
}