/*
=============================================================================================
Problem Name   : 50 Fractional Knapsack Greedy
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given weights and values of `N` items and capacity `W`. Maximize total value in knapsack. Items can be broken (fractional).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Value-to-Weight Ratio Greedy Sort:
- Har item ka unit value `ratio = value / weight` nikalo.
- Items ko ratio ke descending order me sort karo.
- Greedy selection: jab tak capacity hai poora item lo, last me bachi capacity ke liye fractional part lo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Custom comparator for sorting items by ratio.
2. Floating point calculations.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
W = 50, Items: (60, 10), (100, 20), (120, 30) -> Max value = 240.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N log N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    int value;
    int weight;
};

class Solution {
public:
    double fractionalKnapsack(int w, Item arr[], int n) {
        // Sort by value-per-unit-weight ratio in descending order
        sort(arr, arr + n, [](const Item& a, const Item& b) {
            double r1 = (double)a.value / a.weight;
            double r2 = (double)b.value / b.weight;
            return r1 > r2;
        });

        double totalValue = 0.0;
        int currentWeight = 0;

        for (int i = 0; i < n; i++) {
            if (currentWeight + arr[i].weight <= w) {
                currentWeight += arr[i].weight;
                totalValue += arr[i].value;
            } else {
                int remain = w - currentWeight;
                totalValue += ((double)arr[i].value / arr[i].weight) * remain;
                break;
            }
        }
        return totalValue;
    }
};

int main() {
    Item arr[] = {{60, 10}, {100, 20}, {120, 30}};
    Solution sol;
    cout << "Max Fractional Value for W=50: " << sol.fractionalKnapsack(50, arr, 3) << " (Expected: 240)" << endl;
    return 0;
}