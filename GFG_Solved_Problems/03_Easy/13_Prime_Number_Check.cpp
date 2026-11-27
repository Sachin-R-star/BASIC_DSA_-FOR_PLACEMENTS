/*
=============================================================================================
Problem Name   : 13 Prime Number Check
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given integer `N`, check whether it is a Prime number or not. (N > 1).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Trial Division up to sqrt(N):
- Agar `N <= 1`, return 0.
- Agar `N == 2 || N == 3`, return 1.
- Agar `N % 2 == 0 || N % 3 == 0`, return 0.
- Check factors `i = 5` to `sqrt(N)` with step `i += 6`: if `N % i == 0 || N % (i + 2) == 0` return 0.
- Otherwise return 1.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 6k +/- 1 optimization for prime testing.
2. Integer square root boundary.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 11: checks i=2, 3 -> Not divisible -> Prime (1).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(sqrt(N))
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Solution {
public:
    int isPrime(int N) {
        if (N <= 1) return 0;
        if (N <= 3) return 1;
        if (N % 2 == 0 || N % 3 == 0) return 0;

        // Check 6k +- 1 divisors up to sqrt(N)
        for (int i = 5; i * i <= N; i += 6) {
            if (N % i == 0 || N % (i + 2) == 0) return 0;
        }
        return 1;
    }
};

int main() {
    Solution sol;
    cout << "5 is prime? " << sol.isPrime(5) << endl;
    cout << "25 is prime? " << sol.isPrime(25) << endl;
    return 0;
}