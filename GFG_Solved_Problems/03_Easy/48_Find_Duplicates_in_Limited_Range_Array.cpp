/*
=============================================================================================
Problem Name   : 48 Find Duplicates in Limited Range Array
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given array of `n` elements containing numbers from 0 to `n - 1`. Find all numbers appearing more than once in sorted order.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Array Value Modulo In-Place Frequency Encoding:
- Har element `x = arr[i] % n` ke liye: `arr[x] += n`.
- Loop ke baad: agar `arr[i] / n > 1`, iska matlab element `i` duplicate hai!
- Agar koi duplicate nahi mila, return {-1}.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Arithmetic encoding: `original = val % n`, `count = val / n`.
2. O(1) auxiliary space.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [2, 3, 1, 2, 3] -> Duplicates: [2, 3].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> duplicates(long long arr[], int n) {
        vector<int> freq(n, 0);
        for (int i = 0; i < n; i++) {
            freq[arr[i]]++;
        }

        vector<int> res;
        for (int i = 0; i < n; i++) {
            if (freq[i] > 1) {
                res.push_back(i);
            }
        }

        if (res.empty()) return {-1};
        return res;
    }
};

int main() {
    Solution sol;
    long long arr[] = {2, 3, 1, 2, 3};
    auto dup = sol.duplicates(arr, 5);
    cout << "Duplicates: ";
    for (int x : dup) cout << x << " "; // 2 3
    cout << endl;
    return 0;
}