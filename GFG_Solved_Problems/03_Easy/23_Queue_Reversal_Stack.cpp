/*
=============================================================================================
Problem Name   : 23 Queue Reversal Stack
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a queue of integers, reverse the order of its elements using a stack.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Stack Inversion (LIFO reverses FIFO):
- Queue ke saare elements ko pop karke Stack mein push karo.
- Phir stack se pop karke wapas queue me push karo.
- Queue reversed ho chuki hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `stack<int> st` as auxiliary buffer.
2. `q.push()`, `q.pop()`, `st.top()`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Queue: [4, 3, 1, 10] -> Stack: [10, 1, 3, 4] -> Queue: [10, 1, 3, 4].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <queue>
#include <stack>
using namespace std;

class Solution {
public:
    queue<int> rev(queue<int> q) {
        stack<int> s;
        while (!q.empty()) {
            s.push(q.front());
            q.pop();
        }
        while (!s.empty()) {
            q.push(s.top());
            s.pop();
        }
        return q;
    }
};

int main() {
    Solution sol;
    queue<int> q;
    q.push(4); q.push(3); q.push(1); q.push(10);
    q = sol.rev(q);
    cout << "Reversed Queue: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
    return 0;
}