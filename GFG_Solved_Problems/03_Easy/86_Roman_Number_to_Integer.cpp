/*
=============================================================================================
Problem Name   : 86 Roman Number to Integer
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Roman numeral string `s`, convert it into an integer.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Roman Subtractive Rule:
- Hash map / mapping for I=1, V=5, X=10, L=50, C=100, D=500, M=1000.
- Loop from left to right:
  * If `val[s[i]] < val[s[i + 1]]`: subtract value: `ans -= val[s[i]]`
  * Else: add value: `ans += val[s[i]]`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Lookahead comparison `s[i] < s[i+1]`.
2. Hash lookup for Roman symbols.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s = 'IX' -> I (1) < X (10) -> -1 + 10 = 9.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int romanToDecimal(string &str) {
        unordered_map<char, int> val = {
            {'I', 1}, {'V', 5}, {'X', 10}, {'L', 50},
            {'C', 100}, {'D', 500}, {'M', 1000}
        };

        int total = 0;
        int n = str.length();

        for (int i = 0; i < n; i++) {
            if (i + 1 < n && val[str[i]] < val[str[i + 1]]) {
                total -= val[str[i]]; // Subtractive notation (e.g. IV = 4)
            } else {
                total += val[str[i]];
            }
        }
        return total;
    }
};

int main() {
    Solution sol;
    string s = "MCMIV";
    cout << "MCMIV in decimal: " << sol.romanToDecimal(s) << " (Expected: 1904)" << endl;
    return 0;
}