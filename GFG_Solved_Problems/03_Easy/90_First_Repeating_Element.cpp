/*
=============================================================================================
Problem Name   : First Repeating Element
GFG Problem ID : 704018 (Slug: first-repeating-element4018)
Category       : Easy (Hash Map / Frequency Counting)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` of size `n`, find the first repeating element. The element should occur
more than once and the index of its first occurrence should be the smallest.
Return 1-based index of the first repeating element. If no element repeats, return -1.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two-Pass Hash Map:
- Pass 1: Poore array ke elements ki frequency count karo `freq[x]++`.
- Pass 2: Left to right array dobara scan karo:
  - Pehla aisa element jiska `freq[arr[i]] > 1` ho:
  - Return `i + 1` (1-based index).
- Agar koi repeating element nahi mila, return -1.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_map`: Hash table implementation jo average O(1) time me key-value lookup aur frequency counting provide karta hai.
2. `std::map`: Red-Black Self-Balancing BST jo keys ko sorted order me maintain karta hai (O(log N) operations).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: First Repeating Element
Input Initialization from main():
  - int arr[] = {1, 5, 3, 4, 3, 5, 6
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
    int firstRepeated(int arr[], int n) {
        unordered_map<int, int> freq;
        for (int i = 0; i < n; i++) {
            freq[arr[i]]++;
        }

        for (int i = 0; i < n; i++) {
            if (freq[arr[i]] > 1) {
                return i + 1; // 1-based index
            }
        }

        return -1;
    }
};

int main() {
    Solution solver;
    int arr[] = {1, 5, 3, 4, 3, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "First repeating element index: " << solver.firstRepeated(arr, n) << endl; // 2 (element 5)
    return 0;
}