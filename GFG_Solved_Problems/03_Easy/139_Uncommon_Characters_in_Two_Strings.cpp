/*
=============================================================================================
Problem Name   : Uncommon Characters
GFG Problem ID : 700457 (Slug: uncommon-characters4934)
Category       : Easy (Strings / Hash Set / Bitwise Mask)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do strings `A` aur `B` di gayi hain.
Wo sabhi characters find karo jo ya toh sirf string `A` mein hain YA sirf string `B` mein hain
(par DONO MEIN COMMON NAHI HAIN).
Result ko sorted order mein return karo. Agar koi aisa character nahi hai, toh "-1" return karo.

Example:
- Input  : A = "characters", B = "alphabets"
- Output : "bclpr"

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Nested Loops Search - O(|A| * |B|) Time)
- Logic: Scan each character of A in B, and each character of B in A.

Approach 2: Optimal Approach (Two 26-Size Boolean Arrays - O(|A| + |B|) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Do arrays banao: `bool presentA[26] = {0}`, `bool presentB[26] = {0}`.
  * String A ke har char par: `presentA[ch - 'a'] = true;`
  * String B ke har char par: `presentB[ch - 'a'] = true;`
  * Check loop 'a' se 'z' tak (0 to 25):
    - If `(presentA[i] ^ presentB[i])` (XOR: ek mein hai aur doosre mein nahi hai):
      * `ans += (char)('a' + i);`
  * Return `ans.empty() ? "-1" : ans`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. XOR Condition: `presentA[i] ^ presentB[i]` directly handles symmetric difference.
2. Natural Alphabetical Order: 0 to 25 loop ensures answer is already sorted without `sort()`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
A = "abcs", B = "cxzca"
A has: {'a', 'b', 'c', 's'}
B has: {'a', 'c', 'x', 'z'}
Check letters:
- 'b': in A, not in B -> Uncommon!
- 's': in A, not in B -> Uncommon!
- 'x': in B, not in A -> Uncommon!
- 'z': in B, not in A -> Uncommon!
Output: "bsxz".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(|A| * |B|), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(|A| + |B| + 26) = O(|A| + |B|) linear time.
  * Space Complexity : O(1) - Fixed 26-element boolean arrays.''*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string UncommonChars(string A, string B) {
        vector<bool> pA(26, false), pB(26, false);

        for (char ch : A) pA[ch - 'a'] = true;
        for (char ch : B) pB[ch - 'a'] = true;

        string result = "";
        for (int i = 0; i < 26; i++) {
            if (pA[i] ^ pB[i]) {
                result += (char)('a' + i);
            }
        }

        return result.empty() ? "-1" : result;
    }
};

int main() {
    Solution solver;
    cout << "Uncommon chars of 'characters' and 'alphabets': " << solver.UncommonChars("characters", "alphabets") << endl; // "bclpr"
    return 0;
}