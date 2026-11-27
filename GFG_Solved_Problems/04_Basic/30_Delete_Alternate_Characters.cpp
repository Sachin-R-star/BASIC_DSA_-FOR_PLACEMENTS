/*
=============================================================================================
Problem Name   : 30 Delete Alternate Characters
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string 'S' di gayi hai. Aapko index 1, 3, 5, ... (odd indices) ke alternate characters delete karne hain aur resulting string return karni hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Alternate character traversal:
- Index 0 se start karo aur step size 2 rakho: `for (int i = 0; i < S.length(); i += 2)`.
- Har even index ke character ko result string mein append karte jao: `res += S[i]`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `string::length()`: String ki length return karta hai.
2. `+=` operator on `std::string`: Character appending in amortized O(1).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
S = 'Geeks'
i=0 ('G') -> res = 'G'
i=2 ('e') -> res = 'Ge'
i=4 ('s') -> res = 'Ges'
Result = 'Ges'.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(N) for output string
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string delAlternate(const string &s) {
        string res = "";
        res.reserve((s.length() + 1) / 2);
        for (size[t] i = 0; i < s.length(); i += 2) {
            res.push_back(s[i]);
        }
        return res;
    }
};

int main() {
    Solution sol;
    cout << "delAlternate("Geeks") = " << sol.delAlternate("Geeks") << endl;
    return 0;
}