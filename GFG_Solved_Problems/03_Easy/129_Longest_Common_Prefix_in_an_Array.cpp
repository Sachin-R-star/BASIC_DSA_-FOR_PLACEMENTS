/*
=============================================================================================
Problem Name   : Longest Common Prefix in an Array
GFG Problem ID : 705129 (Slug: longest-common-prefix-in-an-array5129)
Category       : Easy (Strings / Prefix Scan)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array of `N` strings, find the longest common prefix among all strings in the array.
If there is no common prefix, return "-1".

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Vertical Character Matching:
- Pehli string `arr[0]` ko reference string maante hain.
- Har character position `i` ke liye:
  - Check karo ki kya baaki saari strings me character `arr[0][i]` present hai:
  - Agar kisi bhi string ki length choti ho gayi ya character mismatch mila:
    - String prefix yahi khatam ho gayi!
- Agar prefix empty bache, return "-1".

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Structured Control Flow: Clean conditional checks aur modular loops boundary conditions safely handle karte hain.
2. Fast I/O & Memory Efficiency: Primitive variables aur in-place operations use karke zero redundant memory allocation ensure kiya gaya hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Longest Common Prefix in an Array
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N * min_len)
- Space Complexity : O(1)
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(string arr[], int N) {
        if (N == 0) return "-1";

        string first = arr[0];
        for (size[t] i = 0; i < first.length(); i++) {
            char ch = first[i];
            for (int j = 1; j < N; j++) {
                if (i >= arr[j].length() || arr[j][i] != ch) {
                    string res = first.substr(0, i);
                    return res.empty() ? "-1" : res;
                }
            }
        }

        return first.empty() ? "-1" : first;
    }
};

int main() {
    Solution solver;
    string arr[] = {"geeksforgeeks", "geeks", "geek", "geezer"};
    cout << "LCP: " << solver.longestCommonPrefix(arr, 4) << endl; // "gee"
    return 0;
}