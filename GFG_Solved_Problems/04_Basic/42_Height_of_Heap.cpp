/*
=============================================================================================
Problem Name : Height of Heap
GFG Problem ID : 704718 (Slug: height-of-heap5025)
Category : Basic (Heaps / Complete Binary Trees / Logarithms)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek Binary Heap ke total nodes `N` diye gaye hain.
Aapko heap ki "Height" calculate karni hai.
(Notice: Single node tree ki height 1 ya 0 depending on convention, GFG defines height of single node as 1 or floor(log2(N))).

---------------------------------------------------------------------------------------------
2. INTUITION & COMPLETE BINARY TREE PROPERTY
---------------------------------------------------------------------------------------------
Heap Definition:
- Binary Heap ek COMPLETE BINARY TREE hota hai.
- Complete Binary Tree mein saare levels completely filled hote hain except possibly the last level,
  jo left-to-right fill hota hai.
- Total nodes N ke liye, number of levels (edges / height):
- Formula: Height = floor(log2(N)) ya continuous division by 2.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Heap Property as Complete Binary Tree:
   - N nodes wale heap ki height floor(log2(N)) hoti hai.
2. Log2 Calculation:
   - log2(N) ya bitwise integer method: 31 - __builtin_clz(N).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: N = 7
Heap nodes:
Level 0: 1 node (root)
Level 1: 2 nodes
Level 2: 4 nodes
Total = 7 nodes -> Height = floor(log2(7)) = 2.
Output: 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(log N) or O(1) with bitwise intrinsics.
- Space Complexity : O(1) auxiliary memory.
*/

#include <iostream>
#include <cmath>
using namespace std;

class Solution {
public:
    int heapHeight(int N) {
        // Base case: if N = 1, height is 1
        if (N <= 1) return 1;

        // Number of times N can be divided by 2
        int height = 0;
        while (N > 1) {
            height++;
            N /= 2;
        }
        return height;
    }
};

int main() {
    Solution sol;
    cout << "Height of heap with 6 nodes: " << sol.heapHeight(6) << endl;
    cout << "Height of heap with 9 nodes: " << sol.heapHeight(9) << endl;
    return 0;
}