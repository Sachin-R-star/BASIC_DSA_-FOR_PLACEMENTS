/*
=============================================================================================
Problem Name : Print First Letter of Every Word in the String
GFG Problem ID : 703512 (Slug: print-first-letter-of-every-word-in-the-string3632)
Category : Basic (Strings / Parsing)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `s` di gayi hai jisme words spaces se separated hain.
Aapko har ek word ka FIRST letter nikal kar ek nayi string banani hai aur return karni hai.

Example:
- Input : s = "geeks for geeks"
- Output : "gfg"

- Input : s = "bad is good"
- Output : "big"

---------------------------------------------------------------------------------------------
2. INTUITION & LOGIC
---------------------------------------------------------------------------------------------
- Pehle word ka first letter hamesha `s[0]` hota hai (agar string non-empty hai aur leading spaces nahi hain).
- Baaki kisi bhi word ka first letter tab aata hai jab usse theek pehle ek SPACE (' ') character ho!
- Condition: `if (s[i] != ' ' && s[i - 1] == ' ') ans += s[i];`
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Flag Tracking for Word Boundary:
   - bool isStart = true;
   - Space ke baad aane wala pehla non-space character word ka first letter hota hai.
2. String Concatenation:
   - ans += s[i]; to build the acronym string.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: s = "geeks for geeks"
- i = 0: 'g' (isStart=true) -> ans += 'g', isStart = false.
- i = 5: ' ' (space) -> isStart = true.
- i = 6: 'f' (isStart=true) -> ans += 'f', isStart = false.
- i = 9: ' ' (space) -> isStart = true.
- i = 10: 'g' (isStart=true) -> ans += 'g', isStart = false.
Output: "gfg".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Single pass through string of length N.
- Space Complexity : O(1) auxiliary space (excluding result string).
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string firstAlphabet(const string &s) {
        string res = "";
        bool isNewWord = true;

        for (char c : s) {
            if (c == ' ') {
                isNewWord = true;
            } else if (isNewWord) {
                res.push_back(c);
                isNewWord = false;
            }
        }
        return res;
    }
};

int main() {
    Solution sol;
    cout << "firstAlphabet("geeks for geeks") = " << sol.firstAlphabet("geeks for geeks") << endl;
    cout << "firstAlphabet("bad is good") = " << sol.firstAlphabet("bad is good") << endl;
    return 0;
}