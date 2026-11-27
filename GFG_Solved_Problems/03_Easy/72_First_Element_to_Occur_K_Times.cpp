/*
=============================================================================================
Problem Name   : First Element to Occur K Times
GFG Problem ID : 705150 (Slug: first-element-to-occur-k-times5150)
Category       : Easy (Hash Map / Arrays)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array of `n` positive integers. Find the first element that occurs at least `k` number
of times. If no such element exists, return -1.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hash Map Frequency Tracking:
- Array ko left to right iterate karo.
- Map me current element ki count badhao: `freq[arr[i]]++`.
- Agar count == `k` ho jaye, toh wahi element sabse PEHLE k occurrences achieve karta hai!
  Return `arr[i]` immediately.
- Agar poora array khatam ho gaya aur koi nahi mila, return -1.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_map`: Hash table implementation jo average O(1) time me key-value lookup aur frequency counting provide karta hai.
2. `std::map`: Red-Black Self-Balancing BST jo keys ko sorted order me maintain karta hai (O(log N) operations).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: First Element to Occur K Times
Input Initialization from main():
  - int arr[] = {1, 7, 4, 3, 4, 8, 7
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n)
- Space Complexity : O(n)
*/

#include <iostream>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int firstElementKTime(int n, int k, int a[]) {
        unordered_map<int, int> freq;

        for (int i = 0; i < n; i++) {
            freq[a[i]]++;
            if (freq[a[i]] == k) {
                return a[i];
            }
        }

        return -1;
    }
};

int main() {
    Solution solver;
    int arr[] = {1, 7, 4, 3, 4, 8, 7};
    int k = 2;
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "First element to occur 2 times: " << solver.firstElementKTime(n, k, arr) << endl; // 4
    return 0;
}