/*
=============================================================================================
Problem Name   : 59 LCM and GCD Euclidean
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two integers `A` and `B`, find their LCM and GCD.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Euclidean Algorithm for GCD:
- `gcd(a, b) = (b == 0) ? a : gcd(b, a % b)`.
- Formula: `LCM = (A * B) / GCD`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Modulo-based Euclidean reduction.
2. `(A / GCD) * B` to prevent overflow.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
A = 5, B = 10 -> GCD = 5, LCM = 10.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(log(min(A, B)))
Space Complexity: O(log(min(A, B)))
*/

#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

class Solution {
private:
    long long gcd(long long a, long long b) {
        while (b != 0) {
            long long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

public:
    vector<long long> lcmAndGcd(long long A, long long B) {
        long long g = gcd(A, B);
        long long l = (A / g) * B; // Divide first to prevent overflow!
        return {l, g};
    }
};

int main() {
    Solution sol;
    auto ans = sol.lcmAndGcd(5, 10);
    cout << "LCM: " << ans[0] << ", GCD: " << ans[1] << " (Expected: 10, 5)" << endl;
    return 0;
}