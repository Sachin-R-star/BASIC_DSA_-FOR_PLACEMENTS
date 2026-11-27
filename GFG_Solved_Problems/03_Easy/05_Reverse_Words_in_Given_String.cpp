/*
=============================================================================================
Problem Name   : Reverse Words in a Given String
GFG Problem ID : 700130 (Slug: reverse-words-in-a-given-string5459)
Category       : Easy (Strings / Two Pointers / In-place Algorithm)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko dot-separated words wali ek string `S` di gayi hai (e.g. "i.like.this.program.very.much").
Aapko string ke saare WORDS ko REVERSE ORDER mein arrange karna hai jabki dots '.' unke beech
mein waisi hi rahein.
Note: Words ke andar ke letters reverse nahi hone chahiye, sirf words ka sequence reverse hona chahiye!

Example:
- Input  : "i.like.this.program.very.much"
- Output : "much.very.program.this.like.i"

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Split into Vector of Strings - O(N) Time, O(N) Space)
- Logic:
  * String ko '.' par split karke ek `vector<string>` ya `stack<string>` mein daalo.
  * Vector ko reverse order mein traverse karke '.' ke saath concatenate karo.
- Bottleneck:
  * Nayi strings aur vector allocate karne se O(N) auxiliary heap memory waste hoti hai.

Approach 2: Optimal Approach (Two-Pass In-Place Reversal Trick - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Reversing twice restores the original order!
  * Step 1: Har word ko INDIVIDUALLY uski jagah par reverse karo:
    "i.ekil.siht.margorp.yrev.hcum"
  * Step 2: Poori string ko SHURU SE AAKHIR TAK reverse kar do:
    "much.very.program.this.like.i"!
  * Notice karo: Words ka sequence reverse ho gaya, aur double reversal ki wajah se har word ke letters wapas seedhe ho gaye!
- Space Complexity strictly O(1) in-place!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::reverse(S.begin() + start, S.begin() + end)`:
   - Specific index range `[start, end)` ko in-place swap karke reverse karta hai.
2. Boundary Condition `end == n || S[end] == '.'`:
   - Single loop mein last word ko bhi cleanly identify kar leta hai bina extra code ke.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: S = "pqr.mno"
Step 1: Reverse individual words:
  - Word 1 ("pqr"): reverse -> "rqp"
  - Word 2 ("mno"): reverse -> "onm"
  Intermediate String: "rqp.onm"
Step 2: Reverse entire string:
  - reverse("rqp.onm") -> "mno.pqr"
Output: "mno.pqr".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N), Space: O(N) (Extra vector of strings)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Two passes over string of length N (first pass reverses words, second pass reverses entire string).
  * Space Complexity : O(1) - Strictly in-place string mutation.''*/

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    string reverseWords(string S) {
        int n = S.length();
        int start = 0;

        // Step 1: Reverse each word individually
        for (int end = 0; end <= n; end++) {
            if (end == n || S[end] == '.') {
                reverse(S.begin() + start, S.begin() + end);
                start = end + 1;
            }
        }

        // Step 2: Reverse the whole string
        reverse(S.begin(), S.end());

        return S;
    }
};

int main() {
    Solution sol;
    string s = "i.like.this.program.very.much";
    cout << "Original: " << s << endl;
    cout << "Reversed: " << sol.reverseWords(s) << endl;
    return 0;
}