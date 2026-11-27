/*
=============================================================================================
Problem Name   : 76 First Non Repeating Character
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a string `s`, find the first non-repeating character. If none exists, return '$'.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two-Pass Frequency Array:
- Pass 1: Har character ki frequency count karo `freq[ch]++`.
- Pass 2: String me left to right traverse karke pehla character jiska `freq[ch] == 1` return karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 256-size ASCII frequency table.
2. Preserving initial character order.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s = 'hello' -> 'h' frequency is 1 -> Return 'h'.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    char nonrepeatingCharacter(string S) {
        vector<int> freq(26, 0);
        for (char c : S) freq[c - 'a']++;
        for (char c : S) {
            if (freq[c - 'a'] == 1) return c;
        }
        return '$';
    }
};

int main() {
    Solution sol;
    cout << "First non-repeating in "hello": " << sol.nonrepeatingCharacter("hello") << " (Expected: h)" << endl;
    cout << "First non-repeating in "zxvczbtxyzvy": " << sol.nonrepeatingCharacter("zxvczbtxyzvy") << " (Expected: c)" << endl;
    return 0;
}