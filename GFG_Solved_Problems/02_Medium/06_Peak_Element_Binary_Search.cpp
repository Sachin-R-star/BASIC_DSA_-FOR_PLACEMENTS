/*
=============================================================================================
Problem Name   : 06 Peak Element Binary Search
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
A peak element in an array is an element that is strictly greater than its neighbors. Find index of any peak element in O(log N) time.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Binary Search on Slope:
- `mid = low + (high - low) / 2`.
- Agar `arr[mid] < arr[mid + 1]`: Rising slope! Peak pakka right side mein hoga -> `low = mid + 1`.
- Else (`arr[mid] >= arr[mid + 1]`): Falling slope ya peak! Peak current ya left side mein hoga -> `high = mid`.
- Loop ends at peak element `low == high`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Binary search on unsorted array with local gradient.
2. Guaranteed convergence to at least one local maximum.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 2, 3, 1]
mid=1 (arr[1]=2 < arr[2]=3) -> low=2
mid=2 (arr[2]=3 > arr[3]=1) -> high=2
Peak at index 2 (value 3).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(log N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int peakElement(int arr[], int n) {
        int low = 0, high = n - 1;
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] < arr[mid + 1]) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }
        return low; // Peak index
    }
};

int main() {
    Solution sol;
    int arr[] = {1, 2, 3};
    cout << "Peak element index: " << sol.peakElement(arr, 3) << endl;
    return 0;
}