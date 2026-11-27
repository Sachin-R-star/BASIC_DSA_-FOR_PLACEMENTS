/*
=============================================================================================
Problem Name   : Merge two binary Max heaps
GFG Problem ID : 700144 (Slug: merge-two-binary-max-heap0144)
Category       : Easy (Heap / Priority Queue / Complete Binary Tree)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two binary max heaps as arrays `a[]` and `b[]` of size `n` and `m` respectively.
Merge the two arrays into a single array and re-heapify it so that it satisfies the Max Heap
property. Return the merged max-heap array.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Direct Merge + Build Heap:
- Dono arrays `a` aur `b` ko concatenate karke ek single array `merged` banao of size `n + m`.
- `merged` array ko max-heap me convert karne ke liye standard `buildHeap` algorithm chalao:
  - Non-leaf nodes se shuru karo: index `(n + m) / 2 - 1` down to 0.
  - Har index par `maxHeapify(merged, size, i)` call karo.
- Isse poora array O(n + m) linear time me valid Max Heap ban jata hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Merge two binary Max heaps
Input Initialization from main():
  - vector<int> a = {10, 5, 6, 2
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n + m)
- Space Complexity : O(n + m) to store merged heap
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
    void maxHeapify(vector<int>& arr, int n, int i) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[left] > arr[largest])
            largest = left;

        if (right < n && arr[right] > arr[largest])
            largest = right;

        if (largest != i) {
            swap(arr[i], arr[largest]);
            maxHeapify(arr, n, largest);
        }
    }

public:
    vector<int> mergeHeaps(vector<int>& a, vector<int>& b, int n, int m) {
        vector<int> merged;
        merged.reserve(n + m);
        for (int x : a) merged.push_back(x);
        for (int x : b) merged.push_back(x);

        int totalSize = n + m;
        for (int i = totalSize / 2 - 1; i >= 0; i--) {
            maxHeapify(merged, totalSize, i);
        }

        return merged;
    }
};

int main() {
    Solution solver;
    vector<int> a = {10, 5, 6, 2};
    vector<int> b = {12, 7, 9};
    auto res = solver.mergeHeaps(a, b, a.size(), b.size());
    cout << "Merged Max Heap: ";
    for (int x : res) cout << x << " ";
    cout << endl;
    return 0;
}