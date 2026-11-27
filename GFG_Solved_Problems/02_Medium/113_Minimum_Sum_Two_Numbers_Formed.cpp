/*
=============================================================================================
Problem Name   : Minimum Sum (Form Two Numbers from Array Digits with Min Sum)
GFG Problem ID : 884572 (Slug: minimum-sum--004601)
Category       : Medium (Greedy / Sorting / BigInt Addition)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` of digits (0 to 9), find the minimum possible sum of two numbers that
can be formed using all the digits of the array. The digits in the array may be repeated.
Return the sum as a string (since it can exceed standard integer limits).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Greedy strategy:
- Sum ko minimum rakhne ke liye, dono numbers ke Most Significant Digits (higher place values)
  sabse chhote hone chahiye!
- Array ko ascending order me sort karo.
- Alternately digits distribute karo:
  - Even index wale elements -> Number 1
  - Odd index wale elements -> Number 2
- Kyunki numbers 10^5 digits tak ke ho sakte hain, hum string format me school addition (with carry)
  perform karte hain.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. `std::reverse()`: Range ke elements ko in-place reverse karta hai O(N) time me.
3. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Minimum Sum (Form Two Numbers from Array Digits with Min Sum)
Input Initialization from main():
  - vector<int> arr = {6, 8, 4, 5, 2, 3
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n log n)
- Space Complexity : O(n)
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    string minSum(vector<int>& arr) {
        sort(arr.begin(), arr.end());

        string s1 = "", s2 = "";
        for (size[t] i = 0; i < arr.size(); i++) {
            if (i % 2 == 0) s1 += to_string(arr[i]);
            else s2 += to_string(arr[i]);
        }

        // Add s1 and s2 from right to left
        int i = s1.length() - 1, j = s2.length() - 1, carry = 0;
        string res = "";

        while (i >= 0 || j >= 0 || carry) {
            int sum = carry;
            if (i >= 0) sum += (s1[i--] - '0');
            if (j >= 0) sum += (s2[j--] - '0');
            res += to_string(sum % 10);
            carry = sum / 10;
        }

        while (res.length() > 1 && res.back() == '0') {
            res.pop_back(); // Remove leading zeros
        }

        reverse(res.begin(), res.end());
        return res;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {6, 8, 4, 5, 2, 3};
    cout << "Min Sum: " << solver.minSum(arr) << endl; // 246 + 358 = 604
    return 0;
}