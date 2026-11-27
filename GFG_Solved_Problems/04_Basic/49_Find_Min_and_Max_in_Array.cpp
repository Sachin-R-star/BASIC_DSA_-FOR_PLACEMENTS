/*
=============================================================================================
Problem Name   : 49 Find Min and Max in Array
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek array `a[]` diya gaya hai. Array ka minimum aur maximum element ek pair format mein return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Single Pass Min-Max Tracking:
- Initialize `minVal = a[0]`, `maxVal = a[0]`.
- Loop `i` from 1 to `n - 1`:
  * `if (a[i] < minVal) minVal = a[i];`
  * `if (a[i] > maxVal) maxVal = a[i];`
- Return `{minVal, maxVal}`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::pair<long long, long long>` utility from `<utility>`.
2. Inbuilt `min` and `max` functions.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = [3, 2, 1, 56, 10000, 167]
Min = 1, Max = 10000 -> Return {1, 10000}.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <utility> // for pair
#include <algorithm>
using namespace std;

class Solution {
public:
    pair<long long, long long> getMinMax(const vector<long long>& arr) {
        long long minVal = arr[0];
        long long maxVal = arr[0];

        for (size[t] i = 1; i < arr.size(); i++) {
            if (arr[i] < minVal) {
                minVal = arr[i];
            }
            if (arr[i] > maxVal) {
                maxVal = arr[i];
            }
        }
        return {minVal, maxVal};
    }
};

int main() {
    Solution sol;
    vector<long long> arr = {3, 2, 1, 56, 10000, 167};
    auto p = sol.getMinMax(arr);
    cout << "Min: " << p.first << ", Max: " << p.second << endl;
    return 0;
}