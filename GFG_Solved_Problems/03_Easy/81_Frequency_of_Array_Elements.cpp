/*
=============================================================================================
Problem Name   : Frequencies in a Limited Array
GFG Problem ID : 701587 (Slug: frequency-of-array-elements-1587115620)
Category       : Easy (Arrays / Hash Map / Counting)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` of `N` positive integers which can contain integers from 1 to `P`
where elements can be greater than or equal to 1. Calculate the frequency of each element
from 1 to `N` and store count of `i` at index `i - 1`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Frequency array approach:
- Ek hash map ya frequency array `freq` banao jisme count store ho.
- Har element `x <= N` ke liye `freq[x]++`.
- Finally `arr[i - 1] = freq[i]` assign kar do for i from 1 to N.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Frequencies in a Limited Array
Input Initialization from main():
  - vector<int> arr = {2, 3, 2, 3, 5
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
#include <vector>
using namespace std;

class Solution {
public:
    void frequencyCount(vector<int>& arr, int N, int P) {
        vector<int> freq(N + 1, 0);

        for (int x : arr) {
            if (x <= N) {
                freq[x]++;
            }
        }

        for (int i = 1; i <= N; i++) {
            arr[i - 1] = freq[i];
        }
    }
};

int main() {
    Solution solver;
    vector<int> arr = {2, 3, 2, 3, 5};
    solver.frequencyCount(arr, 5, 5);
    cout << "Frequencies 1 to 5: ";
    for (int x : arr) cout << x << " "; // 0 2 2 0 1
    cout << endl;
    return 0;
}