/*
=============================================================================================
Problem Name   : Books Reordering
GFG Problem ID : 889407 (Slug: books-reordering)
Category       : Easy (Arrays / Sorting / Simulation)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array representing books with their IDs or heights, rearrange them in sorted order.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Array ko sort karo ascending order me: `sort(books.begin(), books.end())`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Books Reordering
Input Initialization from main():
  - vector<int> books = {5, 3, 8, 1, 2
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
using namespace std;

class Solution {
public:
    void reorderBooks(vector<int>& books) {
        sort(books.begin(), books.end());
    }
};

int main() {
    Solution solver;
    vector<int> books = {5, 3, 8, 1, 2};
    solver.reorderBooks(books);
    cout << "Reordered books: ";
    for (int x : books) cout << x << " ";
    cout << endl;
    return 0;
}