/*
=============================================================================================
Problem Name : Anagram Strings
GFG Problem ID : 703577 (Slug: java-anagram-strings3549)
Category : Basic (Strings / Hashing / Frequency Array)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION
---------------------------------------------------------------------------------------------
Aapko do strings `s1` aur `s2` di gayi hain.
Check karo kya wo dono Anagrams hain ya nahi (exact same characters in any order).

---------------------------------------------------------------------------------------------
2. INTUITION & FREQUENCY ARRAY
---------------------------------------------------------------------------------------------
- Agar lengths different hain -> Not anagram!
- 26 size ka frequency array banao:
  * s1 ke characters ke liye count++ karo.
  * s2 ke characters ke liye count-- karo.
- Agar aakhir mein saare counts 0 hain, toh strings pakka Anagrams hain!
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Fixed Size Frequency Array:
   - int freq[26] = {0};
   - s1 ke characters par freq[c - 'a']++ aur s2 par freq[c - 'a']--.
2. Anagram Condition:
   - All 26 entries must be 0 for two strings to be anagrams.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: s1 = "geeks", s2 = "kseeg"
Length check: |s1| == |s2| (5 == 5) -> proceed.
- Count s1: 'g':1, 'e':2, 'k':1, 's':1
- Decrement s2: 'k'->0, 's'->0, 'e'->1, 'e'->0, 'g'->0
All frequencies are 0 -> strings are anagrams! Return true.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Single pass over both strings.
- Space Complexity : O(1) - Fixed 26-size integer array.
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    int areAnagram(const string& s1, const string& s2) {
        if (s1.length() != s2.length()) return 0;

        vector<int> count(256, 0);
        for (size[t] i = 0; i < s1.length(); i++) {
            count[(unsigned char)s1[i]]++;
            count[(unsigned char)s2[i]]--;
        }

        for (int c : count) {
            if (c != 0) return 0;
        }
        return 1;
    }
};

int main() {
    Solution sol;
    cout << "Anagram ("listen", "silent"): " << sol.areAnagram("listen", "silent") << endl;
    cout << "Anagram ("geeks", "forgeeks"): " << sol.areAnagram("geeks", "forgeeks") << endl;
    return 0;
}