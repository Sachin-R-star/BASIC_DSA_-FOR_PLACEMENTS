/*
=============================================================================================
Problem Name   : 59 Implement Queue Using Linked List
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Singly Linked List use karke Queue data structure implement karna hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two Pointers (Front & Rear):
- `push(x)`: Naya node rear ke aage attach karo: `rear->next = temp; rear = temp;`
- `pop()`: Front se node remove karo: `front = front->next;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Dynamic node pointers for head and tail of linked list.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
push(2), push(3), pop() -> returns 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: Push O(1), Pop O(1)
Space Complexity: O(N)
*/

#include <iostream>
using namespace std;

struct QueueNode {
    int data;
    QueueNode *next;
    QueueNode(int a) : data(a), next(nullptr) {}
};

class MyQueue {
private:
    QueueNode *front;
    QueueNode *rear;

public:
    MyQueue() { front = rear = nullptr; }

    void push(int x) {
        QueueNode *temp = new QueueNode(x);
        if (rear == nullptr) {
            front = rear = temp;
            return;
        }
        rear->next = temp;
        rear = temp;
    }

    int pop() {
        if (front == nullptr) return -1;
        QueueNode *temp = front;
        int val = front->data;
        front = front->next;
        if (front == nullptr) rear = nullptr;
        delete temp;
        return val;
    }
};

int main() {
    MyQueue q;
    q.push(100);
    q.push(200);
    cout << "Popped: " << q.pop() << endl; // 100
    cout << "Popped: " << q.pop() << endl; // 200
    cout << "Popped: " << q.pop() << endl; // -1
    return 0;
}