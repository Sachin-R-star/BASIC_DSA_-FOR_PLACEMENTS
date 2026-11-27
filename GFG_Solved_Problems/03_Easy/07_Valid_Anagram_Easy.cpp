/*
=============================================================================================
Problem Name   : 07 Valid Anagram Easy
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Do strings `s1` aur `s2` di gayi hain. Check karna hai ki kya dono strings aapas mein Anagrams hain (yaani same characters same frequency ke saath hain). Return true/false.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Frequency Array (Counting Technique):
- Agar length equal nahi hai, toh anagram possible nahi (return false).
- 26 size ka frequency array banao: `int freq[26] = {0}`.
- Pehli string ke characters ke liye `freq[ch - 'a']++` aur doosri ke liye `freq[ch - 'a']--`.
- Aakhri mein saare counts 0 hone chahiye.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `s1.length() == s2.length()` preliminary check.
2. Fixed size frequency table O(1) space.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s1 = 'anagram', s2 = 'nagaram'
Lengths equal. Character counts cancel to 0.
Result = true.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1) (26 characters)
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    bool isAnagram(const string& a, const string& b) {
        if (a.length() != b.length()) return false;

        vector<int> freq(26, 0);
        for (int  i = 0; i < a.length(); i++) {
            freq[a[i] - 'a']++;
            freq[b[i] - 'a']--;
        }

        for (int count : freq) {
            if (count != 0) return false;
        }
        return true;
    }
};

int main() {
    Solution sol;
    cout << "Anagram ("geeksforgeeks", "forgeeksgeeks"): " 
         << (sol.isAnagram("geeksforgeeks", "forgeeksgeeks") ? "Yes" : "No") << endl;
    return 0;
}