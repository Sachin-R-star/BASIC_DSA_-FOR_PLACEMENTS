/*
=============================================================================================
Problem Name   : Remove All Duplicates from a Given String
GFG Problem ID : 700453 (Slug: remove-all-duplicates-from-a-given-string4321)
Category       : Easy (Strings / Hash Set / Two Pointers)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `str` di gayi hai jisme lowercase aur uppercase characters ho sakte hain.
Aapko string mein se saare DUPLICATE characters ko remove karna hai, taaki har character
sirf EK HI BAAR (apne pehle appearance ke position par) bache.
Characters ka original relative order maintain rehna chahiye!

Example:
- Input  : str = "geEksforGEeks"
- Output : "geEksforG"

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Nested Loops Search - O(N^2) Time)
- Logic:
  * Har character ke liye check karo ki kya wo pehle aa chuka hai (0 to i-1).
- Bottleneck:
  * O(N^2) string search operations.

Approach 2: Optimal Approach (Hash Set / Boolean Visited Array - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Total ASCII characters 256 hote hain.
  * Ek boolean array `bool seen[256] = {false};` banao.
  * String ko traverse karo:
    - Agar `!seen[(unsigned char)ch]`:
      * Nayi result string mein `ch` append karo: `ans += ch;`
      * Mark karo: `seen[(unsigned char)ch] = true;`
    - Agar already seen hai, toh ignore karo.
  * Return `ans`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Fixed Size Array `bool seen[256]`:
   - Hash set se bhi faster O(1) array index access without hashing overhead.
2. String Append: `ans += ch` builds result in amortized O(1).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
str = "HaPpY"
seen array all false. ans = ""
- 'H': not seen -> ans = "H", seen['H'] = true
- 'a': not seen -> ans = "Ha", seen['a'] = true
- 'P': not seen -> ans = "HaP", seen['P'] = true
- 'p': not seen ('p' != 'P', case-sensitive!) -> ans = "HaPp", seen['p'] = true
- 'Y': not seen -> ans = "HaPpY", seen['Y'] = true
Output: "HaPpY".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N^2), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Single pass through string of length N.
  * Space Complexity : O(1) - Constant auxiliary space (256 boolean array).''*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string removeDuplicates(string str) {
        vector<bool> seen(256, false);
        string result = "";

        for (char ch : str) {
            if (!seen[(unsigned char)ch]) {
                seen[(unsigned char)ch] = true;
                result += ch;
            }
        }

        return result;
    }
};

int main() {
    Solution solver;
    cout << "Filtered 'geeksforgeeks': " << solver.removeDuplicates("geeksforgeeks") << endl; // "geksfor"
    return 0;
}