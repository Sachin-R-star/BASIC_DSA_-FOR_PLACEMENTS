/*
=============================================================================================
Problem Name   : Floor in a Sorted Array
GFG Problem ID : 701587 (Slug: floor-in-a-sorted-array-1587115620)
Category       : Easy (Binary Search / Arrays)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a sorted array `v[]` and an integer `x`. Find the index of the largest element in `v`
that is smaller than or equal to `x` (i.e. floor of x). If no such element exists, return -1.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Binary search logic:
- `low = 0`, `high = n - 1`, `ans = -1`.
- While `low <= high`:
  - `mid = low + (high - low) / 2`
  - Agar `v[mid] <= x`:
    - `mid` ek potential floor hai! Index record karo `ans = mid`.
    - Right me aur bada element dhoondho: `low = mid + 1`.
  - Agar `v[mid] > x`:
    - Element bahot bada hai, left me search karo: `high = mid - 1`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Structured Control Flow: Clean conditional checks aur modular loops boundary conditions safely handle karte hain.
2. Fast I/O & Memory Efficiency: Primitive variables aur in-place operations use karke zero redundant memory allocation ensure kiya gaya hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Floor in a Sorted Array
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(log n)
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findFloor(vector<long long> v, long long n, long long x) {
        long long low = 0, high = n - 1, ans = -1;

        while (low <= high) {
            long long mid = low + (high - low) / 2;
            if (v[mid] <= x) {
                ans = mid;
                low = mid + 1; // Try finding greater element <= x
            } else {
                high = mid - 1;
            }
        }

        return ans;
    }
};

int main() {
    Solution solver;
    vector<long long> v = {1, 2, 8, 10, 11, 12, 19};
    cout << "Floor index of 5: " << solver.findFloor(v, v.size(), 5) << endl; // index 1 (value 2)
    cout << "Floor index of 0: " << solver.findFloor(v, v.size(), 0) << endl; // -1
    return 0;
}