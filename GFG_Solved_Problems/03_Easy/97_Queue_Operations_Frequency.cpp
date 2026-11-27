/*
=============================================================================================
Problem Name   : Queue Operations - Frequency Count
GFG Problem ID : 700487 (Slug: queue-operations)
Category       : Easy (Queues / Hash Map / STL)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given N elements to insert into queue. For a given integer `k`, find the frequency of `k` in queue.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Hash Map / Direct Counting [CODE ME YAHI USE KIYA HAI]:
- While inserting into queue, maintain an `unordered_map<int, int> freq;`
- Query for `k`: return `freq[k]`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `unordered_map<int, int> freq`: O(1) lookup.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Queue: [1, 2, 3, 2, 2], k = 2 -> Frequency of 2 is 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Insert : O(1)
- Find Frequency : O(1)
- Space Complexity : O(N)''*/

#include <iostream>
#include <queue>
#include <unordered_map>
using namespace std;

class Solution {
    unordered_map<int, int> freq;
public:
    void insert(queue<int>& q, int k) {
        q.push(k);
        freq[k]++;
    }

    int findFrequency(queue<int>& q, int k) {
        return freq[k];
    }
};

int main() {
    Solution solver;
    queue<int> q;
    solver.insert(q, 1);
    solver.insert(q, 2);
    solver.insert(q, 1);
    solver.insert(q, 3);
    cout << "Frequency of 1: " << solver.findFrequency(q, 1) << endl; // 2
    cout << "Frequency of 2: " << solver.findFrequency(q, 2) << endl; // 1
    return 0;
}