/*
=============================================================================================
Problem Name : Even Positioned Characters in a String (For Loop 2)
GFG Problem ID : 704473 (Slug: for-loop-2)
Category : Basic (Strings / Loops / Indexing)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `s` di gayi hai. Aapko string ke sirf un characters ko print karna hai (ya
return karna hai) jo EVEN INDICES (0, 2, 4, 6, ...) par maujood hain.

Example 1:
- Input : s = "Geeks"
  Indices: G(0), e(1), e(2), k(3), s(4)
- Even Indices: 0, 2, 4 -> 'G', 'e', 's'
- Output : "Ges"

Example 2:
- Input : s = "DoctorPhenomenal"
- Output : "DcoPeoenl"

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH (Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Approach 1 (Check with Modulo `% 2`):
- Loop chalao `for (int i = 0; i < s.length(); i++)`
- Har index par check karo: `if (i % 2 == 0) ans += s[i];`
- Drawback: Har iteration par division / modulo operation compute hota hai aur odd indices par
  bhi loop unnecessarily chalta hai.

Approach 2 (Step of 2 - Optimal):
- Loop variable ko 0 se start karo aur step size 2 rakho:
  `for (int i = 0; i < s.length(); i += 2)`
- Isme loop seedha even index par jump karega: 0 -> 2 -> 4 -> 6 ...
- Number of iterations exact half (N/2) ho jayengi aur modulo operator ki zaroorat hi nahi padegi!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. String Appending (`+=` vs `push_back`):
   - `ans += s[i];` ya `ans.push_back(s[i]);`
   - Dono character ko dynamic string ke end mein append karte hain in amortized O(1) time.
2. `string::reserve()` optimization:
   - Agar humein pata hai ki resultant string ki maximum length `(n + 1) / 2` hogi,
     toh `ans.reserve((n + 1) / 2)` call karne se dynamic memory reallocation aur copying zero ho jati hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: s = "Placement" (Length = 9)
i starts at 0, ans = ""

Step 1: i = 0 -> s[0] = 'P' -> ans = "P" -> i becomes 0 + 2 = 2
Step 2: i = 2 -> s[2] = 'a' -> ans = "Pa" -> i becomes 2 + 2 = 4
Step 3: i = 4 -> s[4] = 'e' -> ans = "Pae" -> i becomes 4 + 2 = 6
Step 4: i = 6 -> s[6] = 'e' -> ans = "Paee" -> i becomes 6 + 2 = 8
Step 5: i = 8 -> s[8] = 't' -> ans = "Paeet" -> i becomes 8 + 2 = 10
Condition `10 < 9` False ho gayi -> Loop End!
Final Result: "Paeet"
=============================================================================================
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    // Function to extract even-positioned characters from a string
    string getEvenPositionedChars(const string &s) {
        int n = s.length();
        string ans = "";

        // Memory optimization: capacity pre-allocate karo
        ans.reserve((n + 1) / 2);

        // Step by 2 loop: seedha 0, 2, 4, 6... indices visit karo
        for (int i = 0; i < n; i += 2) {
            ans.push_back(s[i]); // character append karo
        }

        return ans;
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(N)
  Loop runs exactly ceil(N / 2) times.
  Har iteration mein constant time O(1) character push hota hai.
  Overall Time = O(N).

- Space Complexity: O(N)
  Result string store karne ke liye space lagti hai jo output return karne ke liye zaroori hai.
  Auxiliary Space (excluding output) = O(1).
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;

    string s1 = "Geeks";
    cout << "Input: \"" << s1 << "\" -> Even Positioned: \"" 
         << sol.getEvenPositionedChars(s1) << "\"" << endl;

    string s2 = "DoctorPhenomenal";
    cout << "Input: \"" << s2 << "\" -> Even Positioned: \"" 
         << sol.getEvenPositionedChars(s2) << "\"" << endl;

    return 0;
}