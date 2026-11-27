/*
=============================================================================================
Problem Name   : Longest Palindromic Substring
GFG Problem ID : 700010 (Slug: longest-palindrome-in-a-string3411)
Category       : Easy (Strings / Two Pointers / Expand Around Center)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `S` di gayi hai.
`S` ke andar aane wali SABSE LAMBI PALINDROMIC SUBSTRING find karo aur use return karo.
Agar multiple palindromes of same maximum length hain, toh jo pehle appear hoti hai use return karo.

Example:
- Input  : S = "aaaabbaa" -> Output : "aabbaa"
- Input  : S = "abc"      -> Output : "a"

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Check All Substrings - O(N^3) Time, O(1) Space)
- Logic:
  * Do loops se saari O(N^2) substrings generate karo, aur har substring ko check karo ki wo palindrome hai ya nahi (O(N)).
- Bottleneck:
  * O(N^3) time limit exceed kar deta hai.

Approach 2: Optimal Approach (Expand Around Center - O(N^2) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Har palindrome ka ek "Center" hota hai!
  * Odd length palindrome ka center ek single character hota hai (e.g. "aba" center 'b').
  * Even length palindrome ka center do characters ke beech hota hai (e.g. "abba" center 'b','b').
  * String mein total `2*N - 1` centers hote hain.
- Step-by-Step Algorithm (Code Logic):
  1. Har index `i` (0 to N - 1) ko center maan kar expand karo:
     - Odd Palindrome: `expand(i, i)` (left = i, right = i).
     - Even Palindrome: `expand(i, i + 1)` (left = i, right = i + 1).
  2. Helper `expand(l, r)`:
     - Jab tak `l >= 0 && r < n && S[l] == S[r]`, `l--; r++;`
     - Valid length = `(r - l - 1)`.
  3. Running `maxLength` aur `startIdx` track karo.
  4. Return `S.substr(startIdx, maxLength)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `S.substr(start, length)`: Extracts substring without copying full string.
2. Centered Expansion: Eliminates need for O(N^2) DP table memory.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
S = "babad"
- Center i = 0 ('b'): odd len = 1 ("b")
- Center i = 1 ('a'):
  * Odd: expand(1, 1) -> S[0] ('b') == S[2] ('b') -> len = 3 ("bab"). maxLen = 3, start = 0
  * Even: expand(1, 2) -> S[1] ('a') != S[2] ('b') -> len = 0
- Center i = 2 ('b'):
  * Odd: expand(2, 2) -> S[1] ('a') == S[3] ('a') -> len = 3 ("aba")
Result: "bab" (or "aba").

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N^3), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N^2) - N centers, each expansion takes at most O(N) steps.
  * Space Complexity : O(1) - Strictly in-place pointer expansion.''*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
    int expand(const string& s, int left, int right) {
        while (left >= 0 && right < (int)s.length() && s[left] == s[right]) {
            left--;
            right++;
        }
        return right - left - 1;
    }

public:
    string longestPalindrome(string s) {
        if (s.empty()) return "";
        int start = 0, maxLen = 1;

        for (int i = 0; i < (int)s.length(); i++) {
            int len1 = expand(s, i, i); // Odd length
            int len2 = expand(s, i, i + 1); // Even length
            int len = max(len1, len2);

            if (len > maxLen) {
                maxLen = len;
                start = i - (len - 1) / 2;
            }
        }

        return s.substr(start, maxLen);
    }
};

int main() {
    Solution solver;
    cout << "Longest Palindrome in 'babad': " << solver.longestPalindrome("babad") << endl;
    return 0;
}