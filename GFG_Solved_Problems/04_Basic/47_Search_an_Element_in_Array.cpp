/*
=============================================================================================
Problem Name   : 47 Search an Element in Array
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer array `arr[]` aur ek target element `X` diya gaya hai. Array mein `X` ka first index (0-based) find karo. Agar nahi milta toh -1 return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Linear Search:
- Index 0 se `n - 1` tak array ko iterate karo.
- Agar `arr[i] == X`, turant `i` return kar do (First occurrence).
- Agar poora array traverse ho gaya aur element nahi mila, return -1.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Basic for loop traversal.
2. Early exit pattern.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 2, 3, 4], X = 3
i=0: 1 != 3
i=1: 2 != 3
i=2: 3 == 3 -> Found! Return 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(const vector<int>& arr, int x) {
        for (int i = 0; i < (int)arr.size(); i++) {
            if (arr[i] == x) {
                return i; // Found at index i
            }
        }
        return -1; // Not found
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 2, 3, 4};
    cout << "Search 3: " << sol.search(arr, 3) << endl;
    cout << "Search 5: " << sol.search(arr, 5) << endl;
    return 0;
}