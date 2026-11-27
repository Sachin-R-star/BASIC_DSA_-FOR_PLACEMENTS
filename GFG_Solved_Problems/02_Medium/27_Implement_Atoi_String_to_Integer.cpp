/*
=============================================================================================
Problem Name   : 27 Implement Atoi String to Integer
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Convert string `s` to 32-bit signed integer (simulate C/C++ `atoi`). Handle signs and overflow.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Stateful Parsing:
1. Skip leading whitespaces.
2. Check sign `+` or `-`.
3. Read digits, checking for 32-bit overflow before multiplying by 10 (`INT_MAX / 10`).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 32-bit integer boundaries `INT_MAX (2147483647)` and `INT_MIN (-2147483648)`.
2. Robust character validation `isdigit()`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s = ' -0042' -> -42. s = '1337c0d3' -> 1337.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
#include <climits>
using namespace std;

class Solution {
public:
    int myAtoi(string s) {
        int i = 0, n = s.length();
        while (i < n && s[i] == ' ') i++; // Skip leading whitespace

        int sign = 1;
        if (i < n && (s[i] == '+' || s[i] == '-')) {
            sign = (s[i] == '-') ? -1 : 1;
            i++;
        }

        long long num = 0;
        while (i < n && isdigit(s[i])) {
            num = num * 10 + (s[i] - '0');
            if (num * sign > INT_MAX) return INT_MAX;
            if (num * sign < INT_MIN) return INT_MIN;
            i++;
        }
        return (int)(num * sign);
    }
};

int main() {
    Solution sol;
    cout << "myAtoi(" -42"): " << sol.myAtoi(" -42") << endl;
    cout << "myAtoi("4193 with words"): " << sol.myAtoi("4193 with words") << endl;
    return 0;
}