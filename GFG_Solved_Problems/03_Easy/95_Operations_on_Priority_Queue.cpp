/*
=============================================================================================
Problem Name   : Operations on Priority Queue
GFG Problem ID : 700485 (Slug: operations-on-priority-queue)
Category       : Easy (STL / Heaps / Priority Queue)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Implement basic priority queue methods:
1. `insert(pq, x)`: Push element into max-heap.
2. `find(pq, x)`: Check if element exists in heap.
3. `deleteElement(pq)`: Pop top maximum element.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Standard Max-Heap Operations [CODE ME YAHI USE KIYA HAI]:
- `pq.push(x)`: O(log N) insertion.
- `pq.top()`: O(1) peek.
- `pq.pop()`: O(log N) removal.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::priority_queue<int> pq;`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
- push(10), push(20), push(5) -> pq.top() is 20.
- deleteElement() -> pops 20 -> new top is 10.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Push / Pop : O(log N)
- Space Complexity : O(N)''*/

#include <iostream>
#include <queue>
using namespace std;

class Solution {
public:
    void insert(priority_queue<int>& q, int k) {
        q.push(k);
    }

    bool find(priority_queue<int> q, int val) {
        while (!q.empty()) {
            if (q.top() == val) return true;
            q.pop();
        }
        return false;
    }

    int deleteElement(priority_queue<int>& q) {
        if (q.empty()) return -1;
        int maxVal = q.top();
        q.pop();
        return maxVal;
    }
};

int main() {
    Solution solver;
    priority_queue<int> q;
    solver.insert(q, 10);
    solver.insert(q, 20);
    solver.insert(q, 5);
    cout << "Found 20? " << (solver.find(q, 20) ? "Yes" : "No") << endl;
    cout << "Deleted top: " << solver.deleteElement(q) << endl; // 20
    return 0;
}