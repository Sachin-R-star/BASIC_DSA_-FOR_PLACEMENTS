/*
=============================================================================================
Problem Name   : Add 1 to a Number Represented as Linked List
GFG Problem ID : 700053 (Slug: add-1-to-a-number-represented-as-linked-list)
Category       : Medium (Linked Lists / Recursion Backtracking)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek singly linked list di gayi hai jisme har node ek decimal digit (0-9) represent karta hai.
Ye list milkar ek positive number banati hai (e.g. 4 -> 5 -> 6 means 456).
Aapko is number mein 1 add karna hai aur resulting linked list ka head pointer return karna hai.

Examples:
- Input  : 4 -> 5 -> 6
  Output : 4 -> 5 -> 7  (456 + 1 = 457)
- Input  : 9 -> 9 -> 9
  Output : 1 -> 0 -> 0 -> 0  (999 + 1 = 1000)

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Approach 1 (Reverse, Add, Reverse):
- List ko reverse karo taaki unit digit head par aa jaye.
- 1 add karo, carry propagate karo.
- Phir wapas reverse karo. Space O(1) but requires 3 passes.

Approach 2 (Recursive Backtracking - Elegant):
- Call stack natural "right-to-left" traversal provide karta hai.
- Base Case: Jab `head == NULL`, hum list ke end ke aage pahunch gaye, yahan se `carry = 1` return karo.
- Unwinding Phase:
  * `carry = addCarry(head->next)`
  * `sum = head->data + carry`
  * `head->data = sum % 10`
  * `return sum / 10` (Carry aage propagate karo)
- End check: Agar root node par bhi `carry > 0` bacha hai (e.g., 999 case), toh naya node `Node(carry)` banao aur use head se pehle attach karo!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Recursive Call Stack unwinding:
   - Function calls end tak push hoti hain, phir return hote waqt rightmost digit se calculation start hoti hai.
2. Dynamic Node Prepending:
   - `Node* newHead = new Node(carry); newHead->next = head;`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: 9 -> 9 -> NULL
- addCarry(9_first): calls addCarry(9_second)
- addCarry(9_second): calls addCarry(NULL) -> returns 1
- addCarry(9_second) resumes: sum = 9 + 1 = 10 -> data = 10 % 10 = 0, returns carry = 1
- addCarry(9_first) resumes: sum = 9 + 1 = 10 -> data = 10 % 10 = 0, returns carry = 1
- Top level: carry = 1 > 0 -> allocate newNode(1), attach newNode->next = head.
Result: 1 -> 0 -> 0 -> NULL.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Single pass through all N nodes.
- Space Complexity : O(N) - Recursion call stack space.''*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class Solution {
private:
    int addCarry(Node* head) {
        if (!head) return 1; // Add 1 at the end

        int carry = addCarry(head->next);
        int sum = head->data + carry;
        head->data = sum % 10;
        return sum / 10;
    }

public:
    Node* addOne(Node *head) {
        int carry = addCarry(head);
        if (carry) {
            Node* newHead = new Node(carry);
            newHead->next = head;
            return newHead;
        }
        return head;
    }
};

int main() {
    // 9 -> 9 -> 9
    Node* head = new Node(9);
    head->next = new Node(9);
    head->next->next = new Node(9);

    Solution sol;
    head = sol.addOne(head);
    cout << "999 + 1 = ";
    while (head) {
        cout << head->data;
        head = head->next;
    }
    cout << " (Expected: 1000)" << endl;
    return 0;
}