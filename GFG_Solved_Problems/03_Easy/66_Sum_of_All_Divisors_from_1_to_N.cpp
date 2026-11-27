/*
=============================================================================================
Problem Name   : Sum of All Divisors from 1 to N
GFG Problem ID : 700483 (Slug: sum-of-all-divisors-from-1-to-n4738)
Category       : Easy (Math / Number Theory / Harmonic Series)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Let `F(i)` be the sum of all divisors of `i`.
Calculate the sum of all `F(i)` for `i = 1 to N`: `sum = F(1) + F(2) + ... + F(N)`.

Example:
- Input  : N = 4 -> Output : 15
  F(1)=1, F(2)=1+2=3, F(3)=1+3=4, F(4)=1+2+4=7 -> 1 + 3 + 4 + 7 = 15

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Calculate F(i) for each i - O(N * sqrt(N)) Time)
- Bottleneck: N = 10^6 par TLE ho jata hai!

Approach 2: Optimal Contribution Technique (Count Divisor Occurrences - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Har number ke divisors alag-alag dhoondhne ki jagah ULTA SOCHO:
  * "1 se N tak ke numbers mein integer `i` kitni baar divisor banega?"
  * Answer: Exactly `floor(N / i)` numbers ka divisor banega `i`!
  * Har baar ye `i` sum mein contribute karega!
  * Total Contribution of `i` = `(N / i) * i`!
- Total Sum = `sum( (N / i) * i ) for i = 1 to N`.
- O(N) single pass!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `long long sum = 0;` prevents integer overflow.
2. Single Loop: `for (int i = 1; i <= N; i++) sum += (N / i) * i;`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 4
- i = 1: (4 / 1) * 1 = 4 * 1 = 4
- i = 2: (4 / 2) * 2 = 2 * 2 = 4
- i = 3: (4 / 3) * 3 = 1 * 3 = 3
- i = 4: (4 / 4) * 4 = 1 * 4 = 4
Total = 4 + 4 + 3 + 4 = 15!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N * sqrt(N)), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) strictly linear single pass.
  * Space Complexity : O(1) constant auxiliary space.''*/

#include <iostream>
using namespace std;

class Solution {
public:
    long long sumOfDivisors(int N) {
        long long totalSum = 0;
        for (int i = 1; i <= N; i++) {
            totalSum += (long long)i * (N / i);
        }
        return totalSum;
    }
};

int main() {
    Solution solver;
    cout << "Sum of divisors 1 to 4: " << solver.sumOfDivisors(4) << endl; // 1 + (1+2) + (1+3) + (1+2+4) = 15
    cout << "Sum of divisors 1 to 5: " << solver.sumOfDivisors(5) << endl; // 15 + (1+5) = 21
    return 0;
}