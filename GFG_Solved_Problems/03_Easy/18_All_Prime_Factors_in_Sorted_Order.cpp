/*
=============================================================================================
Problem Name   : All Prime Factors in Sorted Order
GFG Problem ID : 700469 (Slug: prime-factors5052)
Category       : Easy (Math / Number Theory / Prime Factorization)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a number `N`. Find all UNIQUE PRIME FACTORS of `N` in strictly ascending sorted order.

Example:
- Input  : N = 100 -> Output : [2, 5]  (100 = 2^2 * 5^2)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Check Primes 2 to N - O(N * sqrt(N)) Time)
- Logic: Iterate all numbers up to N, check if prime, check if divides N.

Approach 2: Optimal Approach (Trial Division up to sqrt(N) - O(sqrt(N)) Time, O(log N) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Har composite number ka kam se kam ek prime factor `<= sqrt(N)` hota hai!
  * Smallest factor jo 1 se bada ho aur N ko divide kare, wo HAMESHA PRIME hota hai!
- Algorithm:
  1. For `i = 2` to `sqrt(N)`:
     - If `N % i == 0`:
       * `ans.push_back(i);`
       * While `N % i == 0`: `N /= i;` (Remove all powers of i).
  2. If `N > 1` at the end: remaining N is itself a prime factor! `ans.push_back(N);`
  3. Return `ans`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Loop Condition: `for (int i = 2; i * i <= N; i++)` runs in strictly O(sqrt(N)).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 100
- i = 2: 100 % 2 == 0 -> push 2. Divide: 100 / 2 = 50, 50 / 2 = 25. N = 25.
- i = 3: 25 % 3 != 0
- i = 4: 4 * 4 = 16 <= 25
- i = 5: 25 % 5 == 0 -> push 5. Divide: 25 / 5 = 5, 5 / 5 = 1. N = 1.
- Loop ends (i=6 > sqrt(1)).
Result: [2, 5].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N * sqrt(N)), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(sqrt(N))
  * Space Complexity : O(log N) for storing unique prime factors.''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> AllPrimeFactors(int N) {
        vector<int> factors;

        if (N % 2 == 0) {
            factors.push_back(2);
            while (N % 2 == 0) N /= 2;
        }

        for (int i = 3; i * i <= N; i += 2) {
            if (N % i == 0) {
                factors.push_back(i);
                while (N % i == 0) N /= i;
            }
        }

        if (N > 1) {
            factors.push_back(N);
        }

        return factors;
    }
};

int main() {
    Solution solver;
    auto res = solver.AllPrimeFactors(100);
    cout << "Prime factors of 100: ";
    for (int x : res) cout << x << " "; // 2 5
    cout << endl;
    return 0;
}