/*
=============================================================================================
Problem Name   : Reverse First K Elements of Queue
GFG Problem ID : 700455 (Slug: reverse-first-k-elements-of-queue)
Category       : Easy (Queues & Stacks / Reversal / Data Structures)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer `k` aur ek `queue` di gayi hai.
Queue ke SHURUAT KE `k` ELEMENTS ko REVERSE karo, jabki bache hue baaki elements ka relative
order bilkul SAME rehna chahiye!

Example:
- Input  : Queue = [1, 2, 3, 4, 5], k = 3
- Output : Queue = [3, 2, 1, 4, 5]

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach (Stack + Queue Rotation - O(N) Time, O(K) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Stack LIFO order deta hai (elements ko reverse kar deta hai).
- Step-by-Step Algorithm:
  1. Shuruat ke `k` elements ko queue se pop karke ek `stack<int> st` mein push karo.
     - Queue mein bache: [4, 5], Stack mein: top [3, 2, 1].
  2. Stack se saare elements pop karke wapas queue ke peeche push karo.
     - Queue ban gayi: [4, 5, 3, 2, 1].
  3. Ab reversed elements queue ke peeche chale gaye hain!
     - Unhe aage lane ke liye, shuruat ke bache hue `(N - k)` elements ko front se pop karke wapas back mein push kar do!
     - Pop 4 -> push 4: [5, 3, 2, 1, 4]
     - Pop 5 -> push 5: [3, 2, 1, 4, 5]
  4. Return `q`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::stack` for reversing first k elements.
2. Queue self-rotation `for (int i = 0; i < n - k; i++) { q.push(q.front()); q.pop(); }`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Queue: [1, 2, 3, 4, 5], k = 3
- Push k=3 elements to stack: st = [1, 2, 3]. q = [4, 5]
- Empty stack into queue:
  pop 3 -> push 3
  pop 2 -> push 2
  pop 1 -> push 1
  q = [4, 5, 3, 2, 1]
- Rotate remaining (5 - 3 = 2) elements:
  pop 4 -> push 4 -> [5, 3, 2, 1, 4]
  pop 5 -> push 5 -> [3, 2, 1, 4, 5]
Final Queue: [3, 2, 1, 4, 5].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - k pushes/pops to stack + (N-k) rotations.
- Space Complexity : O(K) - Stack holds k elements.''*/

#include <iostream>
#include <queue>
#include <stack>
using namespace std;

class Solution {
public:
    queue<int> modifyQueue(queue<int> q, int k) {
        stack<int> st;
        int n = q.size();

        // Step 1: Push first K to stack
        for (int i = 0; i < k; i++) {
            st.push(q.front());
            q.pop();
        }

        // Step 2: Push stack elements to back of queue
        while (!st.empty()) {
            q.push(st.top());
            st.pop();
        }

        // Step 3: Rotate remaining (n - k) elements to back
        for (int i = 0; i < n - k; i++) {
            q.push(q.front());
            q.pop();
        }

        return q;
    }
};

int main() {
    Solution solver;
    queue<int> q;
    for (int i = 1; i <= 5; i++) q.push(i); // 1, 2, 3, 4, 5

    q = solver.modifyQueue(q, 3);
    cout << "Queue after reversing first 3: ";
    while (!q.empty()) {
        cout << q.front() << " "; // 3 2 1 4 5
        q.pop();
    }
    cout << endl;
    return 0;
}