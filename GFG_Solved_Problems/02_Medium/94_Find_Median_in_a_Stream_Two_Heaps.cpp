/*
=============================================================================================
Problem Name   : Find Median in a Stream
GFG Problem ID : 700188 (Slug: find-median-in-a-stream-1587115620)
Category       : Medium (Heaps / Priority Queue / Two Heaps Pattern)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko continuous data stream se ek-ek karke integers mil rahe hain.
Har naye number ke aane ke baad, ab tak aane wale saare numbers ka MEDIAN calculate karke return karo.
Agar total elements ODD hain, toh middle element median hota hai.
Agar EVEN hain, toh beech ke do numbers ka average (integer division ya double) median hota hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two Heaps Architecture (Max-Heap + Min-Heap):
- Hum data stream ko do barabar halves mein baantte hain:
  1. `leftMaxHeap`: Lower half elements store karta hai (maximum of lower half readily accessible).
  2. `rightMinHeap`: Upper half elements store karta hai (minimum of upper half readily accessible).
- Balance Condition:
  * `leftMaxHeap` ka size ya toh `rightMinHeap` ke barabar hona chahiye, ya strictly 1 zyada:
    `size(left) == size(right)` ya `size(left) == size(right) + 1`.
- Insertion Step:
  * Pehle naya number `leftMaxHeap` me push karo.
  * Balancing ke liye `leftMaxHeap.top()` ko `rightMinHeap` me daalo.
  * Agar right ka size left se bada ho jaye, right ke top ko wapas left me le aao.
- Median Retrieval in O(1):
  * Agar total elements odd hain: `leftMaxHeap.top()`.
  * Agar total elements even hain: `(leftMaxHeap.top() + rightMinHeap.top()) / 2.0`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Max-Heap: `priority_queue<int> maxHeap;`
2. Min-Heap: `priority_queue<int, vector<int>, greater<int>> minHeap;`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Stream: 5, 15, 1, 3
1. Insert 5: left=[5], right=[] -> Odd -> Median = 5
2. Insert 15: left=[5], right=[15] -> Even -> Median = (5 + 15) / 2 = 10
3. Insert 1: left=[1, 5], right=[15] -> Odd -> Median = 5
4. Insert 3: left=[1, 3], right=[5, 15] -> Even -> Median = (3 + 5) / 2 = 4
Medians: 5, 10, 5, 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(log N) per insertion, O(1) for median query. Total O(N log N).
- Space Complexity : O(N) - Storage for both heaps.''*/

#include <iostream>
#include <queue>
#include <vector>
using namespace std;

class Solution {
    priority_queue<int> maxHeap; // Left half
    priority_queue<int, vector<int>, greater<int>> minHeap; // Right half

public:
    void insertHeap(int &x) {
        if (maxHeap.empty() || x <= maxHeap.top()) {
            maxHeap.push(x);
        } else {
            minHeap.push(x);
        }
        balanceHeaps();
    }

    void balanceHeaps() {
        if (maxHeap.size() > minHeap.size() + 1) {
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        } else if (minHeap.size() > maxHeap.size()) {
            maxHeap.push(minHeap.top());
            minHeap.pop();
        }
    }

    double getMedian() {
        if (maxHeap.size() == minHeap.size()) {
            return (maxHeap.top() + minHeap.top()) / 2.0;
        }
        return maxHeap.top();
    }
};

int main() {
    Solution sol;
    int stream[] = {5, 15, 1, 3};
    for (int x : stream) {
        sol.insertHeap(x);
        cout << "Inserted " << x << " -> Median: " << sol.getMedian() << endl;
    }
    return 0;
}