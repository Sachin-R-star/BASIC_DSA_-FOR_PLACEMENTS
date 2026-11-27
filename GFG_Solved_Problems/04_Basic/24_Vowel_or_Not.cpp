/*
=============================================================================================
Problem Name : Vowel or Not
GFG Problem ID : 703774 (Slug: vowel-or-not0831)
Category : Basic (Characters / Strings / Conditionals)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek character `c` diya gaya hai. Check karna hai ki kya wo English Alphabet ka "Vowel"
(a, e, i, o, u - lowercase ya uppercase) hai ya nahi.
Agar vowel hai toh "YES", varna "NO".

---------------------------------------------------------------------------------------------
2. INTUITION & C++ CHAR HANDLING
---------------------------------------------------------------------------------------------
1. `tolower(c)`:
   - Character ko lowercase bana lo, taaki sirf 5 cases check karne padein ('a', 'e', 'i', 'o', 'u')
     instead of 10 cases!
2. Switch or Logical OR (`||`):
   - `if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')`
=============================================================================================

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input 1: c = 'e' -> matches vowel 'e' -> returns "YES".
Input 2: c = 'Z' -> tolower gives 'z', not in {'a','e','i','o','u'} -> returns "NO".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) - 5 constant checks.
- Space Complexity : O(1) - Auxiliary space O(1).
*/

#include <iostream>
#include <cctype>
#include <string>
using namespace std;

class Solution {
public:
    string isVowel(char c) {
        // [SYNTAX NOTE]: tolower converts uppercase to lowercase
        char lowerC = tolower(c);

        if (lowerC == 'a' || lowerC == 'e' || lowerC == 'i' || lowerC == 'o' || lowerC == 'u') {
            return "YES";
        }
        return "NO";
    }
};

int main() {
    Solution sol;
    cout << "'a' is vowel? " << sol.isVowel('a') << endl;
    cout << "'E' is vowel? " << sol.isVowel('E') << endl;
    cout << "'z' is vowel? " << sol.isVowel('z') << endl;
    return 0;
}