/*
=============================================================================================
Problem Name   : Beautiful Matrix I
GFG Problem ID : 892080 (Slug: beautiful-matrix-i)
Category       : Easy (Matrix / Greedy / Math)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
A beautiful matrix is a matrix in which the sum of elements in each row and each column is equal.
Given an `N x N` matrix, find the minimum number of operations required to make it beautiful.
In one operation, you can increment any cell value by 1.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
1. Har row ka sum calculate karo: `rowSum[i]`.
2. Har col ka sum calculate karo: `colSum[j]`.
3. Saare row sums aur col sums me jo MAXIMUM value hai, wahi hamara target sum `maxSum` hoga
   (kyunki hum sirf increment kar sakte hain, decrement nahi)!
4. Two pointers technique on rows and columns:
   - Difference calculate karo: `diff = min(maxSum - rowSum[i], maxSum - colSum[j])`.
   - Operations me add karo: `ops += diff`.
   - Update sums: `rowSum[i] += diff`, `colSum[j] += diff`.
   - Agar row target reach kar gayi, `i++`. Agar col reach kar gayi, `j++`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Beautiful Matrix I
Input Initialization from main():
  - vector<vector<int>> mat = {
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N^2)
- Space Complexity : O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findMinOpeartion(vector<vector<int>>& matrix, int n) {
        vector<int> rowSum(n, 0);
        vector<int> colSum(n, 0);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                rowSum[i] += matrix[i][j];
                colSum[j] += matrix[i][j];
            }
        }

        int maxSum = 0;
        for (int i = 0; i < n; i++) {
            maxSum = max({maxSum, rowSum[i], colSum[i]});
        }

        int ops = 0;
        for (int i = 0, j = 0; i < n && j < n;) {
            int diff = min(maxSum - rowSum[i], maxSum - colSum[j]);
            matrix[i][j] += diff;
            rowSum[i] += diff;
            colSum[j] += diff;
            ops += diff;

            if (rowSum[i] == maxSum) i++;
            if (colSum[j] == maxSum) j++;
        }

        return ops;
    }
};

int main() {
    Solution solver;
    vector<vector<int>> mat = {
        {1, 2},
        {3, 4}
    };
    cout << "Min operations to make beautiful: " << solver.findMinOpeartion(mat, 2) << endl; // 4
    return 0;
}