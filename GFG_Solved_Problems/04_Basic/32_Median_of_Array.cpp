/*
=============================================================================================
Problem Name   : 32 Median of Array
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek unsorted integer array diya gaya hai. Aapko array ka MEDIAN find karna hai (floor of median if even).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Median finding:
1. Array ko ascending order mein sort karo: `sort(v.begin(), v.end())`.
2. Case 1: Agar size `n` odd hai: Middle element `v[n / 2]` median hoga.
3. Case 2: Agar size `n` even hai: Middle do elements ka average `(v[n / 2] + v[n / 2 - 1]) / 2` median hoga.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort` in `<algorithm>`: O(N log N) IntroSort algorithm.
2. Integer division `/ 2` automatically floor value deta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [90, 100, 78, 89, 67]
Sorted: [67, 78, 89, 90, 100], n = 5 (odd)
Median = arr[5/2] = arr[2] = 89.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N log N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm> // for sort
using namespace std;

class Solution {
public:
    int find_median(vector<int> v) {
        // Step 1: Sort the array in non-decreasing order
        sort(v.begin(), v.end());

        int n = v.size();

        // Step 2: Check parity of N
        if (n % 2 != 0) {
            // Odd length: exact middle element
            return v[n / 2];
        } else {
            // Even length: average of two central elements (floor division)
            return (v[n / 2] + v[(n / 2) - 1]) / 2;
        }
    }
};

int main() {
    Solution sol;
    cout << "Median [90, 100, 78, 89, 67] : " << sol.find_median({90, 100, 78, 89, 67}) << " (Expected: 89)" << endl;
    cout << "Median [56, 67, 30, 79] : " << sol.find_median({56, 67, 30, 79}) << " (Expected: 61)" << endl;
    return 0;
}