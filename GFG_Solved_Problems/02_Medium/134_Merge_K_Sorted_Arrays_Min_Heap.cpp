/*
=============================================================================================
Problem Name   : Merge K Sorted Arrays
GFG Problem ID : 700347 (Slug: merge-k-sorted-arrays)
Category       : Medium (Heaps / Priority Queue / K-way Merge)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko K sorted arrays di gayi hain, har array ka size K hai (total elements = K * K).
In sabhi arrays ko merge karke ek single sorted array banani hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Min-Heap K-way Merge:
- Min-heap mein har array ka CURRENT SMALLEST element store karenge: `{val, {arrayIdx, elemIdx}}`.
- Step 1: Har K array ka pehla element min-heap mein push karo (Heap size = K).
- Step 2: Loop chalao jab tak heap khali na ho:
  * Min-heap se smallest element pop karo aur result array mein append karo.
  * Jis array se ye element pop hua tha, usi array ka NEXT element heap mein push karo!
  * Agar us array ke saare elements exhaust ho gaye hain, toh koi push mat karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Min-Heap of Tuples / Custom Struct:
   - `priority_queue<pair<int, pair<int, int>>, vector<...>, greater<...>> pq;`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Arrays:
A0: [1, 5]
A1: [2, 4]
Heap init: {(1, 0, 0), (2, 1, 0)}
- Pop (1, 0, 0) -> res=[1]. Push next from A0: (5, 0, 1). Heap: {(2, 1, 0), (5, 0, 1)}
- Pop (2, 1, 0) -> res=[1, 2]. Push next from A1: (4, 1, 1). Heap: {(4, 1, 1), (5, 0, 1)}
- Pop (4, 1, 1) -> res=[1, 2, 4]. A1 exhausted.
- Pop (5, 0, 1) -> res=[1, 2, 4, 5].
Result: [1, 2, 4, 5].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N * log K) - Jahan N = K * K total elements hain.
- Space Complexity : O(K) auxiliary space for min-heap of size K.''*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct Element {
    int val, row, col;
    bool operator>(const Element& other) const {
        return val > other.val;
    }
};

class Solution {
public:
    vector<int> mergeKArrays(vector<vector<int>> arr, int K) {
        priority_queue<Element, vector<Element>, greater<Element>> minHeap;
        vector<int> result;

        for (int r = 0; r < K; r++) {
            minHeap.push({arr[r][0], r, 0});
        }

        while (!minHeap.empty()) {
            auto curr = minHeap.top();
            minHeap.pop();

            result.push_back(curr.val);

            if (curr.col + 1 < K) {
                minHeap.push({arr[curr.row][curr.col + 1], curr.row, curr.col + 1});
            }
        }
        return result;
    }
};

int main() {
    Solution sol;
    vector<vector<int>> arr = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    auto merged = sol.mergeKArrays(arr, 3);
    cout << "Merged: ";
    for (int x : merged) cout << x << " ";
    cout << endl;
    return 0;
}