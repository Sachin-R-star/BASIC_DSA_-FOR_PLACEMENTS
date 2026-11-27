/*
=============================================================================================
Problem Name : Convert String to Lower Case
GFG Problem ID : 703573 (Slug: convert-string-to-lowercase)
Category : Basic (Strings / ASCII Manipulation / In-place Mutation)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `s` di gayi hai jisme uppercase aur lowercase characters hain.
Aapko poori string ko Lowercase mein convert karna hai.

Example:
- Input : s = "ABCddE"
- Output : "abcdde"

---------------------------------------------------------------------------------------------
2. INTUITION & ASCII FUNDAMENTALS
---------------------------------------------------------------------------------------------
ASCII Table Rules:
- 'A' ka ASCII value 65 hai, aur 'Z' ka 90.
- 'a' ka ASCII value 97 hai, aur 'z' ka 122.
- Difference: 'a' - 'A' = 97 - 65 = 32.
- Iska matlab kisi bhi uppercase character mein 32 add kar do (`c + 32` ya `c + ('a' - 'A')`),
  wo lowercase ban jata hai!
- Ya direct C++ function `tolower(c)` use karo.

In-Place Modification:
- Pass string by reference `string& s` and modify characters directly without allocating a new string!
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. <cctype> tolower():
   - tolower(char c) uppercase ASCII character (A-Z) ko lowercase (a-z) banata hai.
2. In-place String Mutation:
   - for (char &c : s) reference se string modify hoti hai bina nayi string allocate kiye.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: s = "GeEks"
- i = 0: 'G' -> tolower -> 'g'
- i = 1: 'e' -> tolower -> 'e'
- i = 2: 'E' -> tolower -> 'e'
- i = 3: 'k' -> tolower -> 'k'
- i = 4: 's' -> tolower -> 's'
Result: "geeks".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Linear pass through string of length N.
- Space Complexity : O(1) - Modified in-place.
*/

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class Solution {
public:
    string toLower(string& s) {
        for (int i = 0; i < s.length(); i++) {
            // Check if uppercase
            if (s[i] >= 'A' && s[i] <= 'Z') {
                // In-place conversion via ASCII shift
                s[i] = s[i] + ('a' - 'A');
            }
        }
        return s;
    }
};

int main() {
    Solution sol;
    string s1 = "GeeksForGeeks";
    cout << "Original: " << s1 << " -> Lower: " << sol.toLower(s1) << endl;
    return 0;
}