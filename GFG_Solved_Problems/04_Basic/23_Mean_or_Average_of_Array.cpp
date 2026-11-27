/*
=============================================================================================
Problem Name : Mean or Average of Array
GFG Problem ID : 703865 (Slug: mean0021)
Category : Basic (Arrays / Math / Accumulation)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek array `arr` of size `N` di gayi hai.
Aapko array ke saare elements ka Mean (Average) nikalna hai (Floor value ya integer average).
Mean Formula: `Mean = (Sum of all elements) / N`

Example:
- Input : N = 4, arr[] = [56, 67, 30, 79]
- Sum : 56 + 67 + 30 + 79 = 232
- Mean : 232 / 4 = 58
- Output : 58

---------------------------------------------------------------------------------------------
2. INTUITION & OVERFLOW SAFETY
---------------------------------------------------------------------------------------------
Sum Accumulation & Integer Overflow:
- Agar array ka size N = 10^5 ho aur har element 10^9 ho, toh total sum 10^14 tak ja sakta hai!
- Standard 32-bit `int` maximum pprox 2 	imes 10^9 hi store kar sakta hai.
- CRITICAL FIX: Sum variable hamesha `long long` lena chahiye taaki integer overflow na ho!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED
---------------------------------------------------------------------------------------------
1. `std::accumulate(begin, end, initial_value)`:
   - `<numeric>` header ka standard function jo range ke elements ka sum nikalta hai.
=============================================================================================

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: arr = [1, 2, 3, 4, 5], n = 5
Sum calculation: 1 + 2 + 3 + 4 + 5 = 15.
Mean = sum / n = 15 / 5 = 3.
Output: 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Array ke har element ko traverse karke sum calculate karte hain.
- Space Complexity : O(1) - Constant extra accumulator variable.
*/

#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

class Solution {
public:
    int findMean(const vector<int>& arr, int n) {
        // [IMPORTANT]: Using long long for sum accumulation to avoid integer overflow
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            sum += arr[i];
        }

        // Mean floor division
        return sum / n;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {56, 67, 30, 79};
    cout << "Mean: " << sol.findMean(arr, arr.size()) << " (Expected: 58)" << endl;
    return 0;
}