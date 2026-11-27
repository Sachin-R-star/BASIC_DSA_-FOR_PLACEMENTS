/*
=============================================================================================
Problem Name   : Minimize Sum of Product
GFG Problem ID : 702815 (Slug: minimize-the-sum-of-product1525)
Category       : Easy (Greedy / Sorting / Math)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Do arrays `A` aur `B` of size `N` diye gaye hain.
Unke elements ko permutate karke sum (A[i] 	imes B[i]) ka sum MINIMIZE karna hai!

Greedy Principle (Rearrangement Inequality):
- Sum of products ko MINIMIZE karne ke liye:
  * Array A ke sabse BADE element ko Array B ke sabse CHOTE element se multiply karo!
  * Sort A in INCREASING order.
  * Sort B in DECREASING (greater) order.
  * Multiply corresponding elements and add to total sum!
=============================================================================================

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Do arrays `A` aur `B` of size `N` diye gaye hain.
Unke elements ko permutate karke sum (A[i] 	imes B[i]) ka sum MINIMIZE karna hai!

Greedy Principle (Rearrangement Inequality):
- Sum of products ko MINIMIZE karne ke liye:
  * Array A ke sabse BADE element ko Array B ke sabse CHOTE element se multiply karo!
  * Sort A in INCREASING order.
  * Sort B in DECREASING (greater) order.
  * Multiply corresponding elements and add to total sum!
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Minimize Sum of Product
Input Initialization from main():
  - vector<int> a = {3, 1, 1
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N) - Sorting elements
- Space Complexity : O(1) - Auxiliary space is strictly constant (in-place)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    long long int minValue(vector<int> &a, vector<int> &b) {
        int n = a.size();

        // Sort a in ascending order
        sort(a.begin(), a.end());

        // Sort b in descending order
        sort(b.begin(), b.end(), greater<int>());

        long long int minSum = 0;
        for (int i = 0; i < n; i++) {
            minSum += (long long int)a[i] * b[i];
        }

        return minSum;
    }
};

int main() {
    Solution sol;
    vector<int> a = {3, 1, 1};
    vector<int> b = {6, 5, 4};
    cout << "Min Sum of Product: " << sol.minValue(a, b) << " (Expected: 23)" << endl;
    return 0;
}