/*
=============================================================================================
Problem Name   : 57 Implement Stack Using Linked List
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Singly Linked List use karke Stack data structure implement karna hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Head as Top of Stack:
- `push(x)`: Naya node banao `Node* temp = new Node(x); temp->next = top; top = temp;` (O(1))
- `pop()`: Agar `top == NULL`, return -1. Otherwise `val = top->data; Node* t = top; top = top->next; delete t; return val;` (O(1))

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Dynamic node allocation `new Node(x)`.
2. Deallocation `delete t` to avoid memory leak.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
push(5), push(10), pop() -> 10, pop() -> 5.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: Push O(1), Pop O(1)
Space Complexity: O(N)
*/

#include <iostream>
using namespace std;

struct StackNode {
    int data;
    StackNode *next;
    StackNode(int a) : data(a), next(nullptr) {}
};

class MyStack {
private:
    StackNode *top;

public:
    MyStack() { top = nullptr; }

    void push(int x) {
        StackNode *temp = new StackNode(x);
        temp->next = top;
        top = temp;
    }

    int pop() {
        if (top == nullptr) return -1;
        int val = top->data;
        StackNode *temp = top;
        top = top->next;
        delete temp;
        return val;
    }
};

int main() {
    MyStack s;
    s.push(11);
    s.push(22);
    cout << "Popped: " << s.pop() << endl; // 22
    cout << "Popped: " << s.pop() << endl; // 11
    cout << "Popped: " << s.pop() << endl; // -1
    return 0;
}