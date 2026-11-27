/*
=============================================================================================
Problem Name   : Max Circular Subarray Sum
GFG Problem ID : 700166 (Slug: max-circular-subarray-sum-1587115620)
Category       : Hard (Arrays / Kadane's Algorithm / Prefix-Suffix Optimization)
Difficulty     : Hard
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek circular array `a[]` of size `n` diya gaya hai.
Circular array ka matlab hai ki end of array ke baad wapas start of array connect ho jata hai.
Aapko is circular array ka MAXIMUM SUBARRAY SUM find karna hai (non-empty subarray).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Subarray ke do cases ho sakte hain:
Case 1: Normal Non-Circular Subarray
  - Subarray array ke beech mein kahi lie karta hai (wrap-around nahi hota).
  - Ye standard Kadane's Algorithm se nikalta hai: `maxKadane`.

Case 2: Circular (Wrapping) Subarray
  - Subarray array ke end aur start dono ko cover karta hai.
  - Iska matlab beech ka koi subarray EXCLUDE kiya gaya hai!
  - Wrap-around sum ko maximize karne ke liye beech ke excluded part ka sum MINIMUM hona chahiye!
  - `Circular Max Sum = Total Array Sum - Minimum Subarray Sum (minKadane)`.

Edge Case (All Negative Numbers):
  - Agar array ke saare elements negative hain, toh `TotalSum == minKadane` ho jayega,
    aur `TotalSum - minKadane = 0` ban jayega jo galat hai (kyunki empty subarray allowed nahi hai).
  - Is case mein answer simply `maxKadane` (maximum negative element) hoga!

Overall Result:
  `if (maxKadane < 0) return maxKadane;`
  `return max(maxKadane, totalSum - minKadane);`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. In-place Kadane's Min and Max tracking:
   - Ek hi pass me `maxSum`, `minSum`, `currMax`, `currMin`, aur `totalSum` compute karna.
2. `max(a, b)` aur `min(a, b)` standard library functions.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [8, -8, 9, -9, 10, -11, 12]
Total Sum = 11
Standard Kadane Max: [12] -> maxKadane = 12 (or [10, -11, 12] etc.)
Standard Kadane Min: [-8, 9, -9, 10, -11] or [-11] -> minKadane = -11
Circular Sum = Total Sum - minKadane = 11 - (-11) = 22
(Subarray: [12, 8, -8, 9, -9, 10] -> sum = 22).
Result = max(12, 22) = 22.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) in a single linear pass.
- Space Complexity : O(1) auxiliary memory.
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int circularSubarraySum(int arr[], int num) {
        int totalSum = 0;
        int currMax = 0, maxKadane = arr[0];
        int currMin = 0, minKadane = arr[0];

        for (int i = 0; i < num; i++) {
            totalSum += arr[i];

            // Standard Max Kadane
            currMax = max(arr[i], currMax + arr[i]);
            maxKadane = max(maxKadane, currMax);

            // Min Kadane
            currMin = min(arr[i], currMin + arr[i]);
            minKadane = min(minKadane, currMin);
        }

        // If all numbers are negative
        if (maxKadane < 0) return maxKadane;

        return max(maxKadane, totalSum - minKadane);
    }
};

int main() {
    Solution sol;
    int a1[] = {8, -8, 9, -9, 10, -11, 12};
    cout << "Max Circular Subarray Sum: " << sol.circularSubarraySum(a1, 7) << " (Expected: 22)" << endl;
    return 0;
}