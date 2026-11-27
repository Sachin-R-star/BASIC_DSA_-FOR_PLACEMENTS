/*
=============================================================================================
Problem Name   : 50 Queue Designer Operations
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Queue ke basic operations test karna: elements ko queue mein push karo aur unhe pop karke print karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Standard FIFO Queue Traversal:
- Inbuilt `queue<int> q` use karo.
- Elements `q.push(x)` se insert hote hain.
- While `!q.empty()`, `q.front()` access karo aur `q.pop()` se remove karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `<queue>` STL container adapter.
2. `q.front()`, `q.pop()`, `q.empty()` methods.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Push 1, 2, 3 -> Pop prints 1 2 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    queue<int> _push(const vector<int>& arr) {
        queue<int> q;
        for (int x : arr) {
            q.push(x);
        }
        return q;
    }

    void _pop(queue<int>& q) {
        while (!q.empty()) {
            cout << q.front() << " ";
            q.pop();
        }
        cout << endl;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 2, 3, 4, 5};
    queue<int> q = sol._push(arr);
    cout << "Queue contents popped: ";
    sol._pop(q);
    return 0;
}