/*
=============================================================================================
Problem Name   : Count Complement Pairs (Two Sum Pairs)
GFG Problem ID : 887926 (Slug: count-the-complement-pairs)
Category       : Easy (Hash Map / Arrays)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr` and a target value `k`, count the number of pairs `(i, j)` where `i < j`
such that `arr[i] + arr[j] == k`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hash Map Frequency Tracking:
- Running map `unordered_map<int, int> freq` rakhte hain.
- Har element `x` ke liye:
  - Complement = `k - x`.
  - Agar complement map me present hai, toh uski frequency ko answer me add karo:
    `pairs += freq[k - x]`.
  - `freq[x]++`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_map`: Hash table implementation jo average O(1) time me key-value lookup aur frequency counting provide karta hai.
2. `std::map`: Red-Black Self-Balancing BST jo keys ko sorted order me maintain karta hai (O(log N) operations).
3. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Count Complement Pairs (Two Sum Pairs)
Input Initialization from main():
  - vector<int> arr = {1, 5, 7, 1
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
#include <vector>
#include <unordered_map>
using namespace std;
    //const se tum function ke andar original  array maintaion nhi kr sakte 
    
class Solution {
public:
    int getPairsCount(const vector<int>& arr, int k) {
        unordered_map<int, int> freq;
        int count = 0;

        for (int x : arr) {
            int complement = k - x;
            if (freq.count(complement)) {
                count += freq[complement];
            }
            freq[x]++;
        }

        return count;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 5, 7, 1};
    int k = 6;
    cout << "Pairs with sum 6: " << solver.getPairsCount(arr, k) << endl; // (1, 5) and (5, 1) -> 2
    return 0;
}