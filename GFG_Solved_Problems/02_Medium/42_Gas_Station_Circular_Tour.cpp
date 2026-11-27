/*
=============================================================================================
Problem Name   : 42 Gas Station Circular Tour
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
There are `N` gas stations along a circular route. Find the starting gas station index from which you can complete the circuit.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Greedy Balance Deficit Accumulation:
- `totalSurplus = 0, currSurplus = 0, start = 0`.
- Loop `i` from 0 to `n - 1`:
  * `balance = gas[i] - cost[i]`
  * `totalSurplus += balance; currSurplus += balance;`
  * If `currSurplus < 0`: station `0` to `i` cannot be starting point! Reset `start = i + 1; currSurplus = 0;`.
- If `totalSurplus >= 0`, return `start`, else return -1.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. If station A cannot reach B, no station between A and B can reach B.
2. Single pass O(N) circular tour.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
gas = [1, 2, 3, 4, 5], cost = [3, 4, 5, 1, 2] -> Start at index 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

struct petrolPump {
    int petrol;
    int distance;
};

class Solution {
public:
    int tour(petrolPump p[], int n) {
        int deficit = 0;
        int balance = 0;
        int start = 0;

        for (int i = 0; i < n; i++) {
            balance += p[i].petrol - p[i].distance;
            if (balance < 0) {
                deficit += balance;
                start = i + 1; // Cannot start from any pump up to i
                balance = 0;
            }
        }

        if (balance + deficit >= 0) {
            return start;
        }
        return -1;
    }
};

int main() {
    petrolPump p[] = {{4, 6}, {6, 5}, {7, 3}, {4, 5}};
    Solution sol;
    cout << "Starting petrol pump index: " << sol.tour(p, 4) << " (Expected: 1)" << endl;
    return 0;
}