/*
=============================================================================================
Problem Name   : Frequency Game
GFG Problem ID : 700166 (Slug: frequency-game)
Category       : Easy (Hash Map / Arrays)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `A` of `N` positive integers, find the largest element that has the minimum
frequency in the array.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two-step algorithm:
1. Frequency map banao: `freq[x]++`.
2. Find min frequency `minFreq` across all elements.
3. Saare elements jinme `freq[x] == minFreq`, unme se maximum element `maxVal` choose karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_map`: Hash table implementation jo average O(1) time me key-value lookup aur frequency counting provide karta hai.
2. `std::map`: Red-Black Self-Balancing BST jo keys ko sorted order me maintain karta hai (O(log N) operations).
3. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Frequency Game
Input Initialization from main():
  - int arr[] = {2, 2, 5, 50, 1
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N)
- Space Complexity : O(N)
*/

#include <iostream>
#include <unordered_map>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:
    int LargButMinFreq(int arr[], int n) {
        unordered_map<int, int> freq;
        for (int i = 0; i < n; i++) freq[arr[i]]++;

        int minFreq = INT_MAX;
        for (auto& p : freq) {
            minFreq = min(minFreq, p.second);
        }

        int maxElement = INT_MIN;
        for (auto& p : freq) {
            if (p.second == minFreq) {
                maxElement = max(maxElement, p.first);
            }
        }

        return maxElement;
    }
};

int main() {
    Solution solver;
    int arr[] = {2, 2, 5, 50, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Largest with min freq: " << solver.LargButMinFreq(arr, n) << endl; // 50 (freq 1)
    return 0;
}