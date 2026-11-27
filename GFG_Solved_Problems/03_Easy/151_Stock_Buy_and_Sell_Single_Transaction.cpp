/*
=============================================================================================
Problem Name   : Stock Buy and Sell – Max one Transaction Allowed
GFG Problem ID : 700166 (Slug: buy-stock-2)
Category       : Easy (Greedy / Arrays / Kadane's Variant)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `prices[]` of length `N`, representing the prices of the stocks on different
days, the task is to find the maximum profit possible for buying and selling the stocks on
different days using AT MOST ONE transaction.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Kadane's style tracking:
- Running minimum stock price track karo: `minPrice = prices[0]`.
- Har day `i` ke liye:
  - Agar aaj sell karein, toh profit hoga: `prices[i] - minPrice`.
  - Max profit update karo: `maxProfit = max(maxProfit, prices[i] - minPrice)`.
  - Minimum buying price update karo: `minPrice = min(minPrice, prices[i])`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Stock Buy and Sell – Max one Transaction Allowed
Input Initialization from main():
  - vector<int> prices = {7, 10, 1, 3, 6, 9, 2
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N)
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maximumProfit(vector<int>& prices) {
        if (prices.empty()) return 0;

        int minPrice = prices[0];
        int maxProfit = 0;

        for (size[t] i = 1; i < prices.size(); i++) {
            maxProfit = max(maxProfit, prices[i] - minPrice);
            minPrice = min(minPrice, prices[i]);
        }

        return maxProfit;
    }
};

int main() {
    Solution solver;
    vector<int> prices = {7, 10, 1, 3, 6, 9, 2};
    cout << "Max Profit (Single Transaction): " << solver.maximumProfit(prices) << endl; // 9 - 1 = 8
    return 0;
}