/*
=============================================================================================
Problem Name   : K-th Element of Two Sorted Arrays
GFG Problem ID : 703253 (Slug: k-th-element-of-two-sorted-array1317)
Category       : Medium (Binary Search / Divide and Conquer / Two Pointers)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two sorted arrays `arr1[]` and `arr2[]` of sizes `n` and `m` respectively, and an
integer `k`, find the element that would be at the `k`-th position of the final sorted array.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Median of Two Sorted Arrays ka extension:
Binary Search on Partition:
- Hum chhote array pe binary search karte hain: kitne elements `arr1` se lene hain (`mid1`).
- `arr2` se remaining `mid2 = k - mid1` elements lene honge.
- Partitions boundary check:
  `l1 <= r2` aur `l2 <= r1` satisfy hona chahiye!
  - Agar satisfy ho gaya, toh `k`-th element = `max(l1, l2)`.
  - Agar `l1 > r2`, toh `arr1` se kam elements lene honge -> `high = mid1 - 1`.
  - Agar `l2 > r1`, toh `arr1` se zyada elements lene honge -> `low = mid1 + 1`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: K-th Element of Two Sorted Arrays
Input Initialization from main():
  - vector<int> a = {2, 3, 6, 7, 9
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(log(min(n, m)))
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:
    int kthElement(int k, vector<int>& arr1, vector<int>& arr2) {
        int n = arr1.size(), m = arr2.size();
        if (n > m) return kthElement(k, arr2, arr1); // Ensure arr1 is smaller

        int low = max(0, k - m);
        int high = min(k, n);

        while (low <= high) {
            int cut1 = low + (high - low) / 2;
            int cut2 = k - cut1;

            int l1 = (cut1 == 0) ? INT_MIN : arr1[cut1 - 1];
            int l2 = (cut2 == 0) ? INT_MIN : arr2[cut2 - 1];
            int r1 = (cut1 == n) ? INT_MAX : arr1[cut1];
            int r2 = (cut2 == m) ? INT_MAX : arr2[cut2];

            if (l1 <= r2 && l2 <= r1) {
                return max(l1, l2);
            } else if (l1 > r2) {
                high = cut1 - 1;
            } else {
                low = cut1 + 1;
            }
        }

        return -1;
    }
};

int main() {
    Solution solver;
    vector<int> a = {2, 3, 6, 7, 9};
    vector<int> b = {1, 4, 8, 10};
    int k = 5;
    cout << "5th element of two sorted arrays: " << solver.kthElement(k, a, b) << endl; // 6
    return 0;
}