/*
=============================================================================================
Problem Name   : Minimize the Heights II
GFG Problem ID : 703444 (Slug: minimize-the-heights3351)
Category       : Medium (Greedy / Sorting / Arrays)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` denoting heights of `N` towers and a positive integer `K`.
For each tower, you must either increase or decrease its height by `K` only once.
Find the minimum possible difference between the height of the shortest and tallest towers
after you have modified each tower. Tower heights cannot be negative.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Greedy Choice after Sorting:
1. Array ko sort karo. Initial difference `ans = arr[n-1] - arr[0]`.
2. Intuition yeh hai ki chhote towers ko badhao (`+ K`) aur bade towers ko ghatao (`- K`).
3. Maan lo index `i` par partition hai:
   - Index 0 se `i-1` tak ke elements ko badhaya (`+ K`). Inka maximum hoga `arr[i-1] + K`.
   - Index `i` se `n-1` tak ke elements ko ghataya (`- K`). Inka minimum hoga `arr[i] - K`.
   - Modified array ka possible minimum: `min(arr[0] + K, arr[i] - K)`.
   - Modified array ka possible maximum: `max(arr[i-1] + K, arr[n-1] - K)`.
   - Agar `arr[i] - K < 0`, toh negative height allowed nahi hai, skip this partition!
   - Har index `i` par difference calculate karo aur `ans = min(ans, maxH - minH)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Minimize the Heights II
Input Initialization from main():
  - int arr[] = {1, 5, 8, 10
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n log n)
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int getMinDiff(int arr[], int n, int k) {
        sort(arr, arr + n);

        int ans = arr[n - 1] - arr[0];

        for (int i = 1; i < n; i++) {
            if (arr[i] - k < 0) continue; // Heights cannot be negative

            int minH = min(arr[0] + k, arr[i] - k);
            int maxH = max(arr[i - 1] + k, arr[n - 1] - k);

            ans = min(ans, maxH - minH);
        }

        return ans;
    }
};

int main() {
    Solution solver;
    int arr[] = {1, 5, 8, 10};
    int k = 2;
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Min Diff: " << solver.getMinDiff(arr, n, k) << endl; // 5
    return 0;
}