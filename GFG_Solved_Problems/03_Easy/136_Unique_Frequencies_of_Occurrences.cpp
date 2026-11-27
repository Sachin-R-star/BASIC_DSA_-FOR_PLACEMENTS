/*
=============================================================================================
Problem Name   : Unique Frequencies of Occurrences
GFG Problem ID : 700166 (Slug: unique-frequencies-of-not)
Category       : Easy (Hash Map / Hash Set / Frequency Counting)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` of `N` integers, determine if the number of occurrences of each value
in the array is unique (i.e. no two values have the same frequency).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hash Map + Hash Set:
1. Frequency map banao: `freq[x]++` for each element in `arr`.
2. Ek hash set `unordered_set<int> seenFreq` banao.
3. Map ke saare frequency values check karo:
   - Agar frequency already set me hai (`seenFreq.count(count)`):
     Toh do alag elements ki frequency same ho gayi! Return false.
   - Otherwise, set me insert karo: `seenFreq.insert(count)`.
4. Agar saari frequencies unique hain, return true.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_map`: Hash table implementation jo average O(1) time me key-value lookup aur frequency counting provide karta hai.
2. `std::unordered_set`: Hash set jo O(1) average lookup me elements ki presence check karne aur duplicates hatane ke liye use hota hai.
3. `std::map`: Red-Black Self-Balancing BST jo keys ko sorted order me maintain karta hai (O(log N) operations).
4. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Unique Frequencies of Occurrences
Input Initialization from main():
  - int arr1[] = {1, 2, 2, 1, 1, 3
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
#include <unordered_map>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool isFrequencyUnique(int n, int arr[]) {
        unordered_map<int, int> freq;
        for (int i = 0; i < n; i++) freq[arr[i]]++;

        unordered_set<int> seenFreq;
        for (auto& p : freq) {
            if (seenFreq.count(p.second)) {
                return false;
            }
            seenFreq.insert(p.second);
        }

        return true;
    }
};

int main() {
    Solution solver;
    int arr1[] = {1, 2, 2, 1, 1, 3}; // 1->3, 2->2, 3->1 (All unique)
    int arr2[] = {1, 2}; // 1->1, 2->1 (Not unique)
    cout << "arr1 unique? " << (solver.isFrequencyUnique(6, arr1) ? "Yes" : "No") << endl; // Yes
    cout << "arr2 unique? " << (solver.isFrequencyUnique(2, arr2) ? "Yes" : "No") << endl; // No
    return 0;
}