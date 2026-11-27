/*
=============================================================================================
Problem Name   : 21 Stock Buy and Sell Multiple Transactions
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given stock prices array, find max profit allowing multiple transactions (must sell before buying again).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Greedy Upward Peak-Valley Sum:
- Whenever price tomorrow is greater than price today (`price[i] > price[i - 1]`):
  Capture profit: `profit += price[i] - price[i - 1]`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Cumulative upward slope capture.
2. O(N) single pass.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
prices = [100, 180, 260, 310, 40, 535, 695] -> Profit = (310-100) + (695-40) = 865.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int stockBuySell(vector<int> &price) {
        int maxProfit = 0;
        for (size[t] i = 1; i < price.size(); i++) {
            // Har upward slope par profit book karo
            if (price[i] > price[i - 1]) {
                maxProfit += (price[i] - price[i - 1]);
            }
        }
        return maxProfit;
    }
};

int main() {
    Solution sol;
    vector<int> prices = {100, 180, 260, 310, 40, 535, 695};
    cout << "Max Profit: " << sol.stockBuySell(prices) << " (Expected: 865)" << endl;
    return 0;
}