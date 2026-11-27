/*
=============================================================================================
Problem Name   : Stock Buy and Sell – Multiple Transaction Allowed
GFG Problem ID : 702074 (Slug: stock-buy-and-sell2615)
Category       : Medium (Greedy / Arrays / Dynamic Programming)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
The cost of stock on each day is given in an array `prices[]`. Each day you may decide to
buy and/or sell the stock. You can only hold at most one share of the stock at any time.
Find the maximum profit you can achieve.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Peak-Valley Greedy Approach:
Kyunki hum infinite number of transactions kar sakte hain:
- Jab bhi kal ka price aaj ke price se bada hai (`prices[i] > prices[i - 1]`),
  hum aaj khareed kar kal bech sakte hain!
- Har upward slope ka profit capture karo:
  `profit += prices[i] - prices[i - 1]`
- Is simple greedy approach se saare local valleys se local peaks ka cumulative profit
  automatically sum ho jata hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Stock Buy and Sell – Multiple Transaction Allowed
Input Initialization from main():
  - vector<int> prices = {100, 180, 260, 310, 40, 535, 695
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
using namespace std;

class Solution {
public:
    int maximumProfit(vector<int>& prices) {
        int profit = 0;
        for (size[t] i = 1; i < prices.size(); i++) {
            if (prices[i] > prices[i - 1]) {
                profit += prices[i] - prices[i - 1];
            }
        }
        return profit;
    }
};

int main() {
    Solution solver;
    vector<int> prices = {100, 180, 260, 310, 40, 535, 695};
    cout << "Max Profit: " << solver.maximumProfit(prices) << endl; // 865
    return 0;
}