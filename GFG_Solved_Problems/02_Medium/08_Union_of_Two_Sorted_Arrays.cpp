/*
=============================================================================================
Problem Name   : 08 Union of Two Sorted Arrays
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two sorted arrays `arr1[]` and `arr2[]`, find their union (common and distinct elements in sorted order without duplicates).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two Pointers Merge Technique:
- `i = 0, j = 0`.
- Compare `arr1[i]` and `arr2[j]`:
  * Chhota element pick karo aur result mein add karo (skip if equal to last added element).
  * Agar dono barabar hain, ek baar add karo aur dono pointers aage badhao.
- Remaining elements ko append karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Merge step of Merge Sort with duplicate filtering.
2. Check `result.back() != val` before appending.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr1 = [1, 2, 3, 4, 5], arr2 = [1, 2, 3, 6, 7]
Merged union: [1, 2, 3, 4, 5, 6, 7].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(n + m)
Space Complexity: O(n + m)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> findUnion(int arr1[], int arr2[], int n, int m) {
        vector<int> res;
        int i = 0, j = 0;

        auto appendUnique = [&](int val) {
            if (res.empty() || res.back() != val) {
                res.push_back(val);
            }
        };

        while (i < n && j < m) {
            if (arr1[i] < arr2[j]) {
                appendUnique(arr1[i]);
                i++;
            } else if (arr1[i] > arr2[j]) {
                appendUnique(arr2[j]);
                j++;
            } else {
                appendUnique(arr1[i]);
                i++;
                j++;
            }
        }

        while (i < n) appendUnique(arr1[i++]);
        while (j < m) appendUnique(arr2[j++]);

        return res;
    }
};

int main() {
    Solution sol;
    int a1[] = {1, 2, 3, 4, 5};
    int a2[] = {1, 2, 3, 6, 7};
    auto u = sol.findUnion(a1, a2, 5, 5);
    cout << "Union: ";
    for (int x : u) cout << x << " ";
    cout << endl;
    return 0;
}