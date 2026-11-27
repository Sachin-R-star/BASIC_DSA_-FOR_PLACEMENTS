/*
=============================================================================================
Problem Name   : 24 Leaders in an Array
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
An element is a Leader if it is strictly greater than or equal to all elements to its right. Find all leaders.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Right-to-Left Backward Scan:
- Array ka rightmost element hamesha Leader hota hai: `maxFromRight = arr[n - 1]`.
- Loop `i` from `n - 2` down to 0:
  * Agar `arr[i] >= maxFromRight`: leader mila! Add to result, update `maxFromRight = arr[i]`.
- Result ko reverse karo taaki original relative order maintain rahe.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Reverse traversal tracking running maximum.
2. `std::reverse(result.begin(), result.end())`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [16, 17, 4, 3, 5, 2]
Right to left: 2 (leader), 5 (leader), 3 (<5), 4 (<5), 17 (leader), 16 (<17).
Result = [17, 5, 2].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1) auxiliary
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> leaders(int a[], int n) {
        vector<int> lead;
        int maxRight = a[n - 1];
        lead.push_back(maxRight);

        for (int i = n - 2; i >= 0; i--) {
            if (a[i] >= maxRight) {
                maxRight = a[i];
                lead.push_back(maxRight);
            }
        }

        reverse(lead.begin(), lead.end());
        return lead;
    }
};

int main() {
    Solution sol;
    int a[] = {16, 17, 4, 3, 5, 2};
    auto ans = sol.leaders(a, 6);
    cout << "Leaders: ";
    for (int x : ans) cout << x << " "; // 17 5 2
    cout << endl;
    return 0;
}