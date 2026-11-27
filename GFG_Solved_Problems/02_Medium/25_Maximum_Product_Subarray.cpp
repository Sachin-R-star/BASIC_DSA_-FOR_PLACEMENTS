/*
=============================================================================================
Problem Name   : 25 Maximum Product Subarray
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given integer array `arr[]`, find contiguous subarray with maximum product.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Dual Min-Max Kadane Tracking:
- Because multiplying by a negative number flips min and max:
- `currMax = max({x, x * prevMax, x * prevMin})`
- `currMin = min({x, x * prevMax, x * prevMin})`
- Track global `maxProd`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Handling negative signs that invert minimums to maximums.
2. Single pass O(N) solution.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [6, -3, -10, 0, 2] -> 6 * (-3) * (-10) = 180.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int> arr, int n) {
        long long maxProd = arr[0];
        long long minProd = arr[0];
        long long result = arr[0];

        for (int i = 1; i < n; i++) {
            if (arr[i] < 0) {
                swap(maxProd, minProd); // Negative flipper
            }

            maxProd = max((long long)arr[i], maxProd * arr[i]);
            minProd = min((long long)arr[i], minProd * arr[i]);

            result = max(result, maxProd);
        }
        return result;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {6, -3, -10, 0, 2};
    cout << "Max Product Subarray: " << sol.maxProduct(arr, 5) << " (Expected: 180)" << endl;
    return 0;
}