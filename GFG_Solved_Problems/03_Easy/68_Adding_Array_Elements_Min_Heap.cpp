/*
=============================================================================================
Problem Name   : Adding Array Element (Repeated Replacement of Min 2 with Sum)
GFG Problem ID : 704756 (Slug: adding-array-element4756)
Category       : Easy (Heap / Priority Queue / Greedy)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` of size `N` and an integer `K`. In one operation, you pick the two
smallest elements from the array, remove them, and add their sum back into the array.
Find the minimum operations required so that all elements in the array are >= K.
If not possible, return -1.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Min-Heap:
- Array ke saare elements ko Min-Heap `priority_queue<int, vector<int>, greater<int>>` me daalo.
- While heap ka smallest element `< K`:
  - Agar heap me 1 hi element bacha hai aur wo bhi < K hai, toh aage operations possible nahi -> return -1.
  - Sabse chhote do elements pop karo: `a = pq.top(); pq.pop(); b = pq.top(); pq.pop();`
  - Unka sum wapas push karo: `pq.push(a + b)`.
  - Counter `ops++`.
- Result = `ops`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::priority_queue<..., greater<...>>`: Min-Heap banata hai jo smallest element ko O(1) me top par rakhta hai aur push/pop O(log N) me karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Adding Array Element (Repeated Replacement of Min 2 with Sum)
Input Initialization from main():
  - int arr[] = {1, 10, 5, 2, 8
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N)
- Space Complexity : O(N)
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int minOperations(int arr[], int n, int k) {
        priority_queue<int, vector<int>, greater<int>> minH(arr, arr + n);
        int ops = 0;

        while (!minH.empty() && minH.top() < k) {
            if (minH.size() < 2) return -1;

            int a = minH.top(); minH.pop();
            int b = minH.top(); minH.pop();

            minH.push(a + b);
            ops++;
        }

        return ops;
    }
};

int main() {
    Solution solver;
    int arr[] = {1, 10, 5, 2, 8};
    int k = 7;
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Min ops: " << solver.minOperations(arr, n, k) << endl; // 1
    return 0;
}