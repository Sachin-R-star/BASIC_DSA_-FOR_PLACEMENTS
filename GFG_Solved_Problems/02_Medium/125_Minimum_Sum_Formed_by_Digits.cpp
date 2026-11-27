/*
=============================================================================================
Problem Name   : Min Sum Formed by Digits
GFG Problem ID : 703419 (Slug: minimum-sum4058)
Category       : Medium (Greedy / Min Heap / Sorting)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array of digits (values 0 to 9), find the minimum possible sum of two numbers that
can be formed by choosing pairs of digits from the array.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Greedy strategy:
- Sum minimize karne ke liye dono numbers ke higher place values pe sabse chhoti digits aani chahiye.
- Array ko sort karo ya Min-Heap me daalo.
- Do numbers `num1 = 0` aur `num2 = 0` shuru karo.
- Even turns pe `num1 = num1 * 10 + digit`, odd turns pe `num2 = num2 * 10 + digit`.
- Result = `num1 + num2`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Min Sum Formed by Digits
Input Initialization from main():
  - int arr[] = {6, 8, 4, 5, 2, 3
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
    long long int minSum(int arr[], int n) {
        sort(arr, arr + n);
        long long num1 = 0, num2 = 0;

        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) num1 = num1 * 10 + arr[i];
            else num2 = num2 * 10 + arr[i];
        }

        return num1 + num2;
    }
};

int main() {
    Solution solver;
    int arr[] = {6, 8, 4, 5, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Min Sum: " << solver.minSum(arr, n) << endl; // 246 + 358 = 604
    return 0;
}