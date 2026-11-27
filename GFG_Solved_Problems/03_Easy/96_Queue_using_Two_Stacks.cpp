/*
=============================================================================================
Problem Name   : Queue using Two Stacks
GFG Problem ID : 700486 (Slug: queue-using-two-stacks-easy)
Category       : Easy (Stacks & Queues / Design)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Implement FIFO Queue using two stacks `s1` and `s2`.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Two Stacks Pattern [CODE ME YAHI USE KIYA HAI]:
- Push to `s1`.
- Pop from `s2` (if empty, dump all elements from `s1` into `s2`).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Lazy Transfer: `if (s2.empty()) { while (!s1.empty()) { s2.push(s1.top()); s1.pop(); } }`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Push 1, Push 2 -> s1 = [1, 2]
Pop -> transfer to s2 = [2, 1] -> pops 1 (FIFO order!).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Push : O(1)
- Pop  : Amortized O(1)
- Space: O(N)''*/

#include <iostream>
#include <stack>
using namespace std;

class Queue {
    stack<int> s1, s2;
public:
    void push(int x) {
        s1.push(x);
    }

    int pop() {
        if (s1.empty() && s2.empty()) return -1;

        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        int val = s2.top();
        s2.pop();
        return val;
    }
};

int main() {
    Queue q;
    q.push(1);
    q.push(2);
    q.push(3);
    cout << "Popped: " << q.pop() << endl; // 1
    cout << "Popped: " << q.pop() << endl; // 2
    return 0;
}