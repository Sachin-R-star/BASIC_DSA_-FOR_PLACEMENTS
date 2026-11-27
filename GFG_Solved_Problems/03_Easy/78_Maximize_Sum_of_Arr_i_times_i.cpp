/*
=============================================================================================
Problem Name   : Maximize sum(arr[i] * i) of an Array
GFG Problem ID : 700026 (Slug: maximize-arrii-of-an-array0026)
Category       : Easy (Greedy / Sorting / Arrays)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr` of `N` integers. You have to find the maximum value of `sum(arr[i] * i)`
where `i = 0, 1, 2, ..., N - 1` by rearranging the elements. Modulo 10^9 + 7.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Rearrangement Inequality:
- Sum `sum(arr[i] * i)` ko maximize karne ke liye:
  - Bade index `i` ke saath bada element multiply hona chahiye!
  - Chhote index `i` ke saath chhota element multiply hona chahiye!
- Isliye array ko ascending order me sort kar do.
- `sum = sum + (arr[i] * i) % MOD`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Maximize sum(arr[i] * i) of an Array
Input Initialization from main():
  - vector<int> arr = {5, 3, 2, 4, 1
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N)
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
    const int MOD = 1e9 + 7;
public:
    int Maximize(vector<int> &arr) {
        sort(arr.begin(), arr.end());
        long long sum = 0;

        for (long long i = 0; i < (long long)arr.size(); i++) {
            sum = (sum + arr[i] * i) % MOD;
        }

        return sum;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {5, 3, 2, 4, 1};
    cout << "Maximized sum(arr[i] * i): " << solver.Maximize(arr) << endl; // 40
    return 0;
}