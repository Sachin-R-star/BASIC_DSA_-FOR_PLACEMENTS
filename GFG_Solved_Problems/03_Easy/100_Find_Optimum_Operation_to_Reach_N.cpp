/*
=============================================================================================
Problem Name   : Find Optimum Operation to Reach N
GFG Problem ID : 700435 (Slug: find-optimum-operation4504)
Category       : Easy (Greedy / Math / Reverse Simulation)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aap 0 se start kar rahe hain aur aapko target number `N` tak pahunchna hai.
Aap har step par sirf DO operations kar sakte hain:
1. Double the number (x = 2 * x)
2. Add 1 to the number (x = x + 1)
Target `N` tak pahunchne ke MINIMUM OPERATIONS count karo.

Example:
- Input  : N = 8 -> Output : 4  (0 + 1 = 1 -> *2 = 2 -> *2 = 4 -> *2 = 8: 4 steps)
- Input  : N = 7 -> Output : 5  (0 + 1 = 1 -> *2 = 2 -> *2 = 4 -> +1 = 5... or backwards: 7 -> 6 -> 3 -> 2 -> 1 -> 0)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Forward BFS / Recursion - O(2^N) Time)
- Logic:
  * 0 se start karke dono choices try karo: +1 ya *2.
- Bottleneck:
  * Exponential branching tree! Forward thinking mein multiple possibilities hoti hain.

Approach 2: Optimal Approach (Greedy Reverse Thinking from N to 0 - O(log N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Forward jaane ki jagah REVERSE socho: `N` se `0` par aana hai!
  * Backward operations:
    1. Divide by 2 (if even)
    2. Subtract 1 (if odd)
  * Greedy Rule: Jab bhi number EVEN ho, hamesha DIVIDE BY 2 karo! Kyunki division number ko sabse tezi se aadhi karta hai!
  * Jab number ODD ho, tabhi -1 karo taaki wo even ban jaye!
- Algorithm:
  * While `N > 0`:
    - If `N % 2 == 0`: `N = N / 2; operations++;`
    - Else: `N = N - 1; operations++;`
  * Return `operations`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Bitwise Parity: `if (n & 1)` checks odd/even in single cycle.
2. Bitwise Right Shift: `n >>= 1` divides by 2 efficiently.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Target: N = 8
- N = 8 (even) -> N / 2 = 4, ops = 1
- N = 4 (even) -> N / 2 = 2, ops = 2
- N = 2 (even) -> N / 2 = 1, ops = 3
- N = 1 (odd)  -> N - 1 = 0, ops = 4
Loop ends. Output = 4 operations.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(2^N), Space: O(N)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(log N) - Number halves in every 1 or 2 steps.
  * Space Complexity : O(1) - Constant auxiliary space.''*/

#include <iostream>
using namespace std;

class Solution {
public:
    int minOperation(int n) {
        int steps = 0;
        while (n > 0) {
            if (n % 2 == 0) {
                n /= 2;
            } else {
                n -= 1;
            }
            steps++;
        }
        return steps;
    }
};

int main() {
    Solution solver;
    cout << "Min ops for N=8: " << solver.minOperation(8) << endl; // 4 (0->1->2->4->8)
    cout << "Min ops for N=7: " << solver.minOperation(7) << endl; // 5
    return 0;
}