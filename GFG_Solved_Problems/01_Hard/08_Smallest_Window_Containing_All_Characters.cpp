/*
=============================================================================================
Problem Name : Smallest Window in a String Containing All Characters of Another String
GFG Problem ID : 701310 (Slug: smallest-window-in-a-string-containing-all-the-characters-of-another-string-1587115621)
Category : Hard (Strings / Sliding Window / Two Pointers / Hash Map)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do strings di gayi hain: `s` (main string) aur `p` (pattern string).
Aapko `s` ke andar sabse CHOTI (smallest window) substring find karni hai jisme `p` ke saare
characters (including unki frequencies) present hon!
Agar koi aisi window exist nahi karti, toh return "-1".

Example:
- s = "timetopractice", p = "toc"
- Output : "toprac" (Length = 6, contains 't', 'o', 'c')

---------------------------------------------------------------------------------------------
2. INTUITION & SLIDING WINDOW ALGORITHM (Expand & Shrink)
---------------------------------------------------------------------------------------------
1. Target Frequency Map:
   - Pattern `p` ke saare characters ka frequency count banao: `mapP[c]++`.
   - Variable `matchedCount = 0` track karega kitne characters condition fulfill kar chuke hain.

2. Expand Window (Right Pointer `r`):
   - `char c = s[r];`
   - Agar `mapP[c] > 0` aur current frequency `mapS[c] < mapP[c]`:
     `matchedCount++`.
   - `mapS[c]++`.

3. Shrink Window (Left Pointer `l`):
   - Jab `matchedCount == p.length()` (poori requirement meet ho chuki hai):
     * Current window `(r - l + 1)` check karo aur `minLen` update karo.
     * Ab window ko chota karne ki koshish karo: `l` ko aage badhao.
     * Agar remove hone wala character `s[l]` zaroori tha (`mapS[s[l]] <= mapP[s[l]]`):
       `matchedCount--`.
     * `mapS[s[l]]--`.
     * `l++`.
Time: O(N), Space: O(1) [since character set size is bounded to 256].
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Fixed Size Frequency Array:
   - int mapP[256] = {0}, mapS[256] = {0};
   - Hash map ki jagah 256 size ka array use karne se hashing overhead zero ho jata hai aur O(1) direct index access milta hai.
2. Sliding Window Two-Pointer Idiom:
   - int start = 0, count = 0, minLen = INT_MAX, startIdx = -1;
   - Right pointer window expand karta hai, left pointer window shrink karta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: s = "timetopractice", p = "toc"
p requires: 't':1, 'o':1, 'c':1 (length = 3)
- Expand right until window contains all required chars:
  Window "timetoprac" contains 't', 'o', 'c' (length 10).
- Shrink from left: "toprac" also contains 't', 'o', 'c' (length 6).
- Further expanding and shrinking finds: "toc" at index 8..11 (length 6 or smaller).
- Smallest substring containing 't', 'o', 'c' is "toprac" of length 6.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(|s| + |p|) - Dono pointers (left and right) string s par at most ek-ek baar aage badhte hain.
- Space Complexity : O(1) - Constant auxiliary space (256 integers frequency arrays).
*/

#include <iostream>
#include <string>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    string smallestWindow(string s, string p) {
        if (s.length() < p.length()) return "-1";

        vector<int> mapP(256, 0);
        for (char c : p) mapP[(unsigned char)c]++;

        vector<int> mapS(256, 0);
        int matched = 0;
        int req = p.length();

        int minLen = INT_MAX;
        int startIdx = -1;
        int l = 0;

        for (int r = 0; r < (int)s.length(); r++) {
            char ch = s[r];
            mapS[(unsigned char)ch]++;

            if (mapP[(unsigned char)ch] > 0 && mapS[(unsigned char)ch] <= mapP[(unsigned char)ch]) {
                matched++;
            }

            // Jab saare characters window mein include ho gaye, try shrinking from left
            while (matched == req) {
                if (r - l + 1 < minLen) {
                    minLen = r - l + 1;
                    startIdx = l;
                }

                char leftChar = s[l];
                mapS[(unsigned char)leftChar]--;
                if (mapP[(unsigned char)leftChar] > 0 && mapS[(unsigned char)leftChar] < mapP[(unsigned char)leftChar]) {
                    matched--;
                }
                l++;
            }
        }

        if (startIdx == -1) return "-1";
        return s.substr(startIdx, minLen);
    }
};

int main() {
    Solution sol;
    cout << "Smallest Window ("timetopractice", "toc"): " 
         << sol.smallestWindow("timetopractice", "toc") << " (Expected: toprac)" << endl;
    return 0;
}