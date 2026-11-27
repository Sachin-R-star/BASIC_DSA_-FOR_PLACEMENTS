/*
=============================================================================================
Problem Name   : Add Binary Strings
GFG Problem ID : 700448 (Slug: add-binary-strings3805)
Category       : Medium (Strings / Simulation / Bit Manipulation)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do binary strings `s1` aur `s2` di gayi hain (jisme sirf '0' aur '1' hain).
In dono binary strings ka SUM calculate karo aur result ko ek BINARY STRING ke format mein return karo.
Result string mein LEADING ZEROS nahi hone chahiye (except if the answer is "0").

Example:
- Input  : s1 = "1101", s2 = "111"
- Output : "10100"  (13 + 7 = 20 -> binary 10100)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Binary to Decimal -> Add -> Decimal to Binary)
- Logic:
  * Strings ko `stoll(s1, nullptr, 2)` se decimal integers mein convert karo.
  * Dono integers ko add karo.
  * Sum ko binary string mein convert karke return karo.
- Bottleneck:
  * Binary strings ki length 10^5 ho sakti hai! 64-bit unsigned integer maximum 64 bits tak hi hold kar sakta hai.
  * Badi strings par INTEGER OVERFLOW ho jayega aur code crash/fail ho jayega.

Approach 2: Optimal Approach (Grade-School Column-by-Column Addition - O(max(N, M)) Time, O(max(N, M)) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Jaise hum bachpan mein rightmost digit (units place) se left ki taraf carry add karte hain, bilkul waise hi simulate karenge!
- Step-by-Step Algorithm (Code Logic):
  1. Do pointers lo: `i = s1.length() - 1`, `j = s2.length() - 1`, aur `carry = 0`.
  2. While loop chalao jab tak `i >= 0 || j >= 0 || carry > 0`:
     - `sum = carry`
     - Agar `i >= 0`: `sum += s1[i] - '0'; i--;`
     - Agar `j >= 0`: `sum += s2[j] - '0'; j--;`
     - Result mein `(sum % 2) + '0'` append karo.
     - New carry = `sum / 2`.
  3. Result string ko `reverse()` karo (kyunki humne digits backwards append kiye the).
  4. Leading zeros strip karo (e.g. "00010" ko "10" banao).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Character to Integer Conversion:
   - `s1[i] - '0'` ASCII character '0'/'1' ko integer 0/1 banata hai.
2. `std::reverse()` from `<algorithm>`:
   - In-place string reversal in linear time.
3. Leading Zero Trimming:
   - `ans.find_first_not_of('0')` efficiently finds the first non-zero character index.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s1 = "11", s2 = "1"
i = 1, j = 0, carry = 0, res = ""
- Step 1:
  sum = carry (0) + s1[1] (1) + s2[0] (1) = 2.
  res += (2 % 2) = '0'. carry = 2 / 2 = 1. i = 0, j = -1.
- Step 2:
  sum = carry (1) + s1[0] (1) = 2.
  res += (2 % 2) = '0'. carry = 2 / 2 = 1. i = -1.
- Step 3:
  sum = carry (1) = 1.
  res += (1 % 2) = '1'. carry = 0.
res = "001".
Reverse res -> "100" (3 + 1 = 4). Correct!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Fails on large strings due to 64-bit integer overflow.
- Optimal Approach (Used in Code):
  * Time Complexity  : O(max(N, M)) - Single pass backwards from end of both strings.
  * Space Complexity : O(max(N, M)) - String storage for the resulting binary sum.''*/

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    string addBinary(string& s1, string& s2) {
        int i = s1.length() - 1;
        int j = s2.length() - 1;
        int carry = 0;
        string res = "";

        while (i >= 0 || j >= 0 || carry) {
            int sum = carry;
            if (i >= 0) sum += (s1[i--] - '0');
            if (j >= 0) sum += (s2[j--] - '0');

            res += (sum % 2 + '0');
            carry = sum / 2;
        }

        // Remove leading zeroes
        while (res.length() > 1 && res.back() == '0') {
            res.pop_back();
        }

        reverse(res.begin(), res.end());
        return res;
    }
};

int main() {
    Solution solver;
    string s1 = "1101", s2 = "111";
    cout << "1101 + 111 = " << solver.addBinary(s1, s2) << endl; // 10100
    return 0;
}