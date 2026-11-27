/*
=============================================================================================
Problem Name   : 07 Triplets With Zero Sum
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given array `arr[]` of `n` integers, determine if there exists a triplet whose sum equals 0.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Sorting + Two Pointers (O(N^2)):
1. Array ko sort karo.
2. Loop `i` from 0 to `n - 3`:
   - `target = -arr[i]`
   - `left = i + 1, right = n - 1`
   - While `left < right`: if `arr[left] + arr[right] == target` return true, if less `left++`, if more `right--`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Reduction from 3Sum to 2Sum using sorting.
2. Two pointer inward convergence.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [0, -1, 2, -3, 1]
Sorted: [-3, -1, 0, 1, 2]
i=0 (-3): pair with sum 3 -> (1, 2) -> -3 + 1 + 2 = 0 -> True.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N^2)
Space Complexity: O(1)
*/

#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool findTriplets(int arr[], int n) {
        sort(arr, arr + n);

        for (int i = 0; i < n - 2; i++) {
            int left = i + 1;
            int right = n - 1;

            while (left < right) {
                int sum = arr[i] + arr[left] + arr[right];
                if (sum == 0) {
                    return true;
                } else if (sum < 0) {
                    left++;
                } else {
                    right--;
                }
            }
        }
        return false;
    }
};

int main() {
    Solution sol;
    int arr[] = {0, -1, 2, -3, 1};
    cout << "Triplet with 0 sum exists? " << (sol.findTriplets(arr, 5) ? "Yes" : "No") << " (Expected: Yes)" << endl;
    return 0;
}