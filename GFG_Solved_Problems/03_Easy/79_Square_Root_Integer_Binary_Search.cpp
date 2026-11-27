/*
=============================================================================================
Problem Name   : 79 Square Root Integer Binary Search
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given integer `x`, calculate its integer square root (floor of sqrt(x)).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Binary Search in range `[1, x]`:
- If `mid * mid <= x`: `ans = mid; low = mid + 1;`
- Else: `high = mid - 1;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Binary search on answer.
2. `mid * mid` overflow protection using `long long`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
x = 5 -> floor(sqrt(5)) = 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(log x)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Solution {
public:
    long long int floorSqrt(long long int x) {
        if (x == 0 || x == 1) return x;

        long long low = 1, high = x, ans = 1;
        while (low <= high) {
            long long mid = low + (high - low) / 2;
            if (mid * mid == x) return mid;

            if (mid * mid < x) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return ans;
    }
};

int main() {
    Solution sol;
    cout << "floorSqrt(5) : " << sol.floorSqrt(5) << " (Expected: 2)" << endl;
    cout << "floorSqrt(16): " << sol.floorSqrt(16) << " (Expected: 4)" << endl;
    return 0;
}