/*
=============================================================================================
Problem Name   : 25 Rotation Count in Rotated Sorted Array
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an ascending sorted rotated array of distinct integers, find how many times the array has been rotated.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Index of Minimum Element:
- Array jitni baar rotate hoti hai, minimum element utne hi index par shift ho jata hai!
- Binary search se minimum element ka index find karo: if `arr[mid] > arr[high]`, `low = mid + 1`, else `high = mid`.
- Index `low` hi rotation count hota hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Binary search on circular sorted array.
2. O(log N) time.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [15, 18, 2, 3, 6, 12]
Minimum element is 2 at index 2 -> Rotation count = 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(log N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Solution {
public:
    int findKRotation(int arr[], int n) {
        int low = 0, high = n - 1;
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] > arr[high]) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }
        return low; // Index of minimum element equals the number of rotations!
    }
};

int main() {
    Solution sol;
    int arr[] = {5, 1, 2, 3, 4};
    cout << "Rotation Count: " << sol.findKRotation(arr, 5) << " (Expected: 1)" << endl;
    return 0;
}