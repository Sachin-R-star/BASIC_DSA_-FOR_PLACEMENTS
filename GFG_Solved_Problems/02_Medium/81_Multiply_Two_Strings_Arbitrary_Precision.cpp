/*
=============================================================================================
Problem Name   : Multiply Two Strings
GFG Problem ID : 700441 (Slug: multiply-two-strings)
Category       : Medium (Strings / Math / Big Integer Simulation)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do numbers strings ke form mein diye gaye hain: `s1` aur `s2`.
In dono numbers ka MULTIPLICATION PRODUCT calculate karo aur result ko string ke format mein return karo.
Strings negative numbers bhi ho sakti hain aur unki length up to 1000 digits tak ho sakti hai.

Example:
- Input  : s1 = "33", s2 = "2" -> Output : "66"
- Input  : s1 = "-11", s2 = "23" -> Output : "-253"

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Built-in Types - Long Long)
- Logic:
  * `stoll()` se convert karo aur multiply karo.
- Bottleneck:
  * 1000 digits wale numbers kisi bhi primitive data type (yahan tak ki `__int128`) mein fit nahi ho sakte! Complete overflow crash.

Approach 2: Optimal Approach (Schoolbook Multiplication Array - O(N * M) Time, O(N + M) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Sign Handling: Check if result is negative (`(s1[0] == '-') ^ (s2[0] == '-')`). Strip signs.
  * Size property: N digits aur M digits ke numbers ka product at most `N + M` digits ka ho sakta hai.
  * Array `vector<int> res(n + m, 0)`:
    - Index `i` and `j` ke product ka contribution indices `[i + j + 1]` (units) aur `[i + j]` (carry) par padta hai:
      `int mul = (s1[i] - '0') * (s2[j] - '0') + res[i + j + 1];`
      `res[i + j + 1] = mul % 10;`
      `res[i + j] += mul / 10;`
  * Leading Zeros: Skip leading zeros and prepend '-' if negative.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Sign XOR: `bool neg = (s1[0] == '-') ^ (s2[0] == '-');`
2. Position Mapping: `i + j + 1` right-to-left placement.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s1 = "12", s2 = "3"
n = 2, m = 1 -> res size = 3: [0, 0, 0]
- i = 1 (2), j = 0 (3): mul = 2 * 3 + res[2] = 6 -> res[2] = 6, res[1] += 0 -> [0, 0, 6]
- i = 0 (1), j = 0 (3): mul = 1 * 3 + res[1] = 3 -> res[1] = 3, res[0] += 0 -> [0, 3, 6]
Skip leading 0 -> Result = "36". Correct!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Fails on large strings.
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N * M) - Every digit of s1 multiplied with every digit of s2.
  * Space Complexity : O(N + M) - Auxiliary vector to hold digits.''*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string multiplyStrings(string s1, string s2) {
        if (s1 == "0" || s2 == "0") return "0";

        bool isNegative = false;
        if (s1[0] == '-') {
            isNegative = !isNegative;
            s1 = s1.substr(1);
        }
        if (s2[0] == '-') {
            isNegative = !isNegative;
            s2 = s2.substr(1);
        }

        int n = s1.length(), m = s2.length();
        vector<int> res(n + m, 0);

        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                int mul = (s1[i] - '0') * (s2[j] - '0');
                int sum = mul + res[i + j + 1];

                res[i + j + 1] = sum % 10;
                res[i + j] += sum / 10;
            }
        }

        string ans = "";
        int i = 0;
        while (i < (int)res.size() && res[i] == 0) i++; // skip leading zeroes
        while (i < (int)res.size()) ans += to_string(res[i++]);

        if (ans.empty()) return "0";
        if (isNegative) ans = "-" + ans;

        return ans;
    }
};

int main() {
    Solution solver;
    cout << "33 * 2 = " << solver.multiplyStrings("33", "2") << endl;
    cout << "123 * -45 = " << solver.multiplyStrings("123", "-45") << endl;
    return 0;
}