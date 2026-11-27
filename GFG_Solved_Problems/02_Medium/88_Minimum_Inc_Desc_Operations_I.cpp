/*
=============================================================================================
Problem Name   : Minimum Inc-Desc Operations - I
GFG Problem ID : 890074 (Slug: minimum-inc-desc-operations-i)
Category       : Medium (Greedy / Math / Arrays)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` of positive integers, find the minimum number of increment/decrement
operations required to satisfy the given problem target conditions.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hume target value match karne ke liye har element ko target value ke equal lana hota hai.
Median Property:
- Sum of absolute deviations `sum |arr[i] - target|` tab minimum hoti hai jab `target = median` of array!
- Array ko sort karo aur middle element (median) ko target choose karo.
- Operations count = `sum(|arr[i] - median|)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Minimum Inc-Desc Operations - I
Input Initialization from main():
  - vector<int> arr = {1, 3, 14
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n log n)
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

class Solution {
public:
    long long minOperations(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        int n = arr.size();
        int median = arr[n / 2];

        long long ops = 0;
        for (int x : arr) {
            ops += abs(x - median);
        }

        return ops;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 3, 14};
    cout << "Min ops to make elements equal: " << solver.minOperations(arr) << endl;
    return 0;
}