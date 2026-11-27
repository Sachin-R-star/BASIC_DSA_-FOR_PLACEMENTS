/*
=============================================================================================
Problem Name   : Longest Substring with Distinct Characters
GFG Problem ID : 700199 (Slug: longest-distinct-characters-in-string)
Category       : Medium (Strings / Sliding Window / Hash Map)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `s` di gayi hai.
Us LONGEST SUBSTRING ki LENGTH find karo jisme saare characters UNIQUE (distinct) hon,
yaani koi bhi character repeat na ho.

Examples:
- Input  : s = "geeksforgeeks"
  Output : 7  (Substring: "eksforg")

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Sliding Window with Last Seen Index:
- Maintain window `[start, end]`.
- Array `lastSeen[256]` initialize karo -1 se.
- For each character at index `end`:
  * Agar character pehle dekha gaya hai aur uska last seen index `>= start` hai:
    Window shrink karo: `start = lastSeen[s[end]] + 1`.
  * Last seen index update karo: `lastSeen[s[end]] = end`.
  * Window length: `maxLen = max(maxLen, end - start + 1)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Fixed Size Array `vector<int> lastSeen(256, -1);` ensures O(1) character lookup without hash overhead.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s = "abcabcbb"
- end=0 ('a'): start=0, maxLen=1, lastSeen['a']=0
- end=1 ('b'): start=0, maxLen=2, lastSeen['b']=1
- end=2 ('c'): start=0, maxLen=3, lastSeen['c']=2
- end=3 ('a'): duplicate 'a'! start = lastSeen['a'] + 1 = 1. maxLen=3, lastSeen['a']=3
Result: maxLen = 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Single pass through string of length N.
- Space Complexity : O(1) - Fixed 256 size array.''*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestSubstrDistinctChars(string S) {
        vector<int> lastIndex(256, -1);
        int maxLen = 0;
        int l = 0;

        for (int r = 0; r < (int)S.length(); r++) {
            if (lastIndex[(unsigned char)S[r]] >= l) {
                l = lastIndex[(unsigned char)S[r]] + 1; // Jump left pointer past previous occurrence
            }
            lastIndex[(unsigned char)S[r]] = r;
            maxLen = max(maxLen, r - l + 1);
        }
        return maxLen;
    }
};

int main() {
    Solution sol;
    cout << "Longest Distinct ("geeksforgeeks"): " << sol.longestSubstrDistinctChars("geeksforgeeks") << " (Expected: 7 ["eksforg"])" << endl;
    return 0;
}