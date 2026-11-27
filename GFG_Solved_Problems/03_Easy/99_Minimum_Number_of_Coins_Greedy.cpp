/*
=============================================================================================
Problem Name   : Minimum Number of Coins
GFG Problem ID : 700165 (Slug: min-number-of-coins)
Category       : Easy (Greedy / Currency Denominations)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Indian currency system mein denominations hain: [1, 2, 5, 10, 20, 50, 100, 200, 500, 2000].
Given an amount `N`, find the MINIMUM NUMBER OF COINS / NOTES to make change for `N`.
Return the list of coins used.

Example:
- Input  : N = 43 -> Output : [20, 20, 2, 1]

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Optimal Greedy Approach (O(Amount) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Indian currency system CANONICAL hai, jiska matlab Greedy algorithm hamesha mathematically optimal solution guarantee karta hai!
  * Sabse badi denomination se start karo. Jab tak amount current denomination se bada ya barabar hai, us note ko use karo aur amount subtract karo!
- Step-by-Step Algorithm:
  1. Denominations array in descending order: `coins = {2000, 500, 200, 100, 50, 20, 10, 5, 2, 1}`.
  2. For each coin:
     - While `N >= coin`:
       * `ans.push_back(coin);`
       * `N -= coin;`
  3. Return `ans`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Greedy Descending Loop: `for (int coin : coins)` greedily reduces amount in largest possible chunks.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 43
- Try 2000, 500, 200, 100, 50 -> all > 43 (skip)
- Coin = 20: 43 >= 20 -> pick 20, N = 23; 23 >= 20 -> pick 20, N = 3
- Try 10, 5 -> > 3 (skip)
- Coin = 2: 3 >= 2 -> pick 2, N = 1
- Coin = 1: 1 >= 1 -> pick 1, N = 0
Result = [20, 20, 2, 1]. Total 4 coins.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(Number of Coins returned) - Very fast.
- Space Complexity : O(1) auxiliary space (excluding result vector).''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> minPartition(int N) {
        vector<int> coins = {2000, 500, 200, 100, 50, 20, 10, 5, 2, 1};
        vector<int> result;

        for (int c : coins) {
            while (N >= c) {
                result.push_back(c);
                N -= c;
            }
        }

        return result;
    }
};

int main() {
    Solution solver;
    auto res = solver.minPartition(43);
    cout << "Coins for 43: ";
    for (int x : res) cout << x << " "; // 20 20 2 1
    cout << endl;
    return 0;
}