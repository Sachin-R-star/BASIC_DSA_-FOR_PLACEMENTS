/*
=============================================================================================
Problem Name   : Pascal Triangle (Nth Row of Pascal's Triangle)
GFG Problem ID : 702695 (Slug: pascal-triangle0652)
Category       : Medium (Math / Dynamic Programming / Combinatorics)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a positive integer `n`, return the `n`-th row of Pascal's Triangle modulo 10^9 + 7.
Pascal's Triangle row index is 1-based (i.e. for n = 1, row is [1]; for n = 2, row is [1, 1]).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Row `n` contains `n` elements:
The `k`-th element (0-indexed) in row `n` corresponds to `(n-1) C k`.
Direct relation between consecutive terms:
  Term[k] = Term[k-1] * (n - k) / k
Lekin modulo 10^9 + 7 ke saath division me modular inverse lagta hai.
Alternative clean approach without modular inverse:
Row by row DP simulation using 1D vector!
  - `row = [1]`
  - Har step `i` from 2 to `n`:
    - Insert 1 at end.
    - Right to left update: `row[j] = (row[j] + row[j-1]) % MOD`.
Isse zero division / modular inverse ka jhanjhat khatam ho jata hai aur code crystal clear rehta hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Structured Control Flow: Clean conditional checks aur modular loops boundary conditions safely handle karte hain.
2. Fast I/O & Memory Efficiency: Primitive variables aur in-place operations use karke zero redundant memory allocation ensure kiya gaya hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Pascal Triangle (Nth Row of Pascal's Triangle)
Input Initialization from main():
  - int n = 5
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n^2)
- Space Complexity : O(n) to store the nth row
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
    const int MOD = 1e9 + 7;
public:
    vector<long long> nthRowOfPascalTriangle(int n) {
        vector<long long> row = {1};

        for (int i = 1; i < n; i++) {
            vector<long long> nextRow(i + 1, 1);
            for (int j = 1; j < i; j++) {
                nextRow[j] = (row[j - 1] + row[j]) % MOD;
            }
            row = nextRow;
        }

        return row;
    }
};

int main() {
    Solution solver;
    int n = 5;
    vector<long long> row = solver.nthRowOfPascalTriangle(n);
    cout << "5th row of Pascal Triangle: ";
    for (long long x : row) cout << x << " ";
    cout << endl;
    return 0;
}