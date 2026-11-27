/*
=============================================================================================
Problem Name   : Deque Implementations and Operations
GFG Problem ID : 700467 (Slug: deque-implementations)
Category       : Easy (STL / Deque / Data Structures)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Implement basic operations using standard `std::deque`:
1. `push_back_pb(dq, x)`: Insert at back.
2. `push_front_pf(dq, x)`: Insert at front.
3. `pop_back_ppb(dq)`: Remove from back.
4. `front_dq(dq)`: Return front element.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Double Ended Queue (Deque) [CODE ME YAHI USE KIYA HAI]:
- `std::deque` offers O(1) insertion and deletion at BOTH front and back!
- Unlike vector (where push_front is O(N)), deque uses chunked blocks allowing O(1) front operations.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `dq.push_front(x)`, `dq.push_back(x)`, `dq.pop_back()`, `dq.front()`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Operations:
- push_back(10) -> [10]
- push_front(5) -> [5, 10]
- front() -> returns 5
- pop_back() -> removes 10 -> [5].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) for all operations.
- Space Complexity : O(N) to store elements.''*/

#include <iostream>
#include <deque>
using namespace std;

class Solution {
public:
    void push_back_pb(deque<int>& dq, int x) {
        dq.push_back(x);
    }

    void push_front_pf(deque<int>& dq, int x) {
        dq.push_front(x);
    }

    void pop_back_ppb(deque<int>& dq) {
        if (!dq.empty()) dq.pop_back();
    }

    int front_dq(deque<int>& dq) {
        if (dq.empty()) return -1;
        return dq.front();
    }
};

int main() {
    Solution solver;
    deque<int> dq;
    solver.push_back_pb(dq, 5);
    solver.push_front_pf(dq, 3);
    cout << "Front element: " << solver.front_dq(dq) << endl; // 3
    solver.pop_back_ppb(dq); // Pop 5
    cout << "Front after pop_back: " << solver.front_dq(dq) << endl; // 3
    return 0;
}