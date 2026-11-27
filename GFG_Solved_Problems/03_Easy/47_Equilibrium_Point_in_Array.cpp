/*
=============================================================================================
Problem Name   : 47 Equilibrium Point in Array
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
An equilibrium point in an array is an index such that the sum of elements before it equals the sum of elements after it. Return 1-based index.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Total Sum - Left Sum Trick:
- Pehle poore array ka `totalSum` calculate karo.
- Traverse from left, maintaining `leftSum`:
  * `rightSum = totalSum - leftSum - arr[i]`
  * Agar `leftSum == rightSum`, equilibrium point mil gaya!
  * `leftSum += arr[i]`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Prefix sum optimization without extra arrays.
2. 1-based index conversion (`i + 1`).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 3, 5, 2, 2] -> total = 13. At index 2 (value 5): left = 4, right = 4 -> Return 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Solution {
public:
    int equilibriumPoint(long long a[], int n) {
        long long totalSum = 0;
        for (int i = 0; i < n; i++) totalSum += a[i];

        long long leftSum = 0;
        for (int i = 0; i < n; i++) {
            // Right sum = totalSum - leftSum - a[i]
            if (leftSum == totalSum - leftSum - a[i]) {
                return i + 1; // 1-based index
            }
            leftSum += a[i];
        }
        return -1;
    }
};

int main() {
    Solution sol;
    long long a[] = {1, 3, 5, 2, 2};
    cout << "Equilibrium point: " << sol.equilibriumPoint(a, 5) << " (Expected: 3)" << endl;
    return 0;
}