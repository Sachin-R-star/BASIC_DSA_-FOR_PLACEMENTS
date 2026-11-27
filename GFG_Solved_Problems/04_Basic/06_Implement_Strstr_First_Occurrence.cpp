/*
=============================================================================================
Problem Name : Implement strstr / First Occurrence of Pattern in String
GFG Problem ID : 700320 (Slug: implement-strstr)
Category : Basic (Strings / Pattern Matching / Two Pointers)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do strings di gayi hain:
1. `s` (Main string / Text) of length N
2. `x` (Pattern / Target substring) of length M

Aapko main string `s` mein pattern `x` ka FIRST occurrence ka 0-based index find karna hai.
Agar pattern `x`, string `s` ke andar exist hi nahi karta, toh return `-1`.

Example 1:
- s = "GeeksForGeeks", x = "For"
- Output: 5 (Kyunki 'F' index 5 par start hota hai)

Example 2:
- s = "GeeksForGeeks", x = "xyz"
- Output: -1 (Substrings mein kahin bhi "xyz" nahi hai)

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH (Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Brute Force / Sliding Window Approach:
- Hum main string `s` mein har possible starting index `i` par ja sakte hain jahan se pattern fit
  ho sake. (Range of i: `0` se `N - M`).
- Har index `i` par, hum match check karenge pattern `x` ke har character `j` (from `0` to `M-1`) ke saath:
  * Agar `s[i + j] == x[j]` match ho raha hai saare `j` ke liye:
    Toh match successfully mil gaya! Starting index `i` return kar do.
  * Jaise hi koi mismatch `s[i + j] != x[j]` mile, inner loop break kar do aur agle index `i+1` par jao.
- Agar poora outer loop khatam ho jaye aur kahin bhi complete match na mile, return `-1`.

Advanced Alternatives (Higher Difficulty):
- KMP (Knuth-Morris-Pratt) Algorithm: O(N + M) with LPS array.
- Rabin-Karp: Rolling Hash.
Lekin Basic difficulty aur N, M <= 1000 ke liye Sliding Window comparison sabse clean aur intuitive hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `s.find(x)` (STL Built-in method):
   - C++ standard library string class provide karti hai `size[t] pos = s.find(x)`.
   - Agar mil jata hai toh index return karta hai, nahi milta toh `string::npos` return karta hai.
   - Par interviews mein manual sliding window implementation pucha jata hai.
2. `size[t]` unsigned vs signed comparison:
   - String `length()` unsigned type (`size[t]`) return karta hai.
   - `int(n - m)` explicitly cast karna best practice hai taaki agar m > n ho toh underflow
     hokar infinite loop na bane.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s = "ababc", x = "abc"
n = 5, m = 3
Max starting index = n - m = 5 - 3 = 2

i = 0:
- j = 0: s[0] ('a') == x[0] ('a') -> Match
- j = 1: s[1] ('b') == x[1] ('b') -> Match
- j = 2: s[2] ('a') != x[2] ('c') -> Mismatch! Break.

i = 1:
- j = 0: s[1] ('b') != x[0] ('a') -> Mismatch! Break.

i = 2:
- j = 0: s[2] ('a') == x[0] ('a') -> Match
- j = 1: s[3] ('b') == x[1] ('b') -> Match
- j = 2: s[4] ('c') == x[2] ('c') -> Match
Inner loop completed fully (j == 3 == m)!
Match found at index i = 2!
Return 2.
=============================================================================================
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    // Manual Implementation without built-in find()
    int strstr(const string &s, const string &x) {
        int n = s.length();
        int m = x.length();

        // Edge case: agar pattern ki length main string se badi hai, match impossible hai
        if (m > n) {
            return -1;
        }

        // Edge case: agar pattern empty hai
        if (m == 0) {
            return 0;
        }

        // Loop through all potential starting positions in s
        // i <= n - m tak hi chalana hai kyunki uske baad sufficient characters nahi bachte
        for (int i = 0; i <= n - m; i++) {
            int j = 0;

            // Pattern x ke characters compare karo
            while (j < m && s[i + j] == x[j]) {
                j++;
            }

            // Agar j pattern ke size ke barabar pahunch gaya, matlab poora pattern match ho gaya!
            if (j == m) {
                return i; // First occurrence index found
            }
        }

        // Agar kahin match nahi mila
        return -1;
    }

    // Alternative: Using C++ STL find()
    int strstrSTL(const string &s, const string &x) {
        size[t] found = s.find(x);
        if (found != string::npos) {
            return (int)found;
        }
        return -1;
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(N * M)
  Worst case scenario mein (jaise s = "aaaaaaaaab", x = "aaab"), outer loop N baar
  aur inner loop M baar chal sakta hai.
  Average case mein mismatch bohot jaldi mil jata hai, isliye practical time O(N) ke kareeb hota hai.

- Space Complexity: O(1) [Auxiliary Space]
  Koi extra string ya array allocate nahi kiya gaya.
  Sirf do loop variables `i` aur `j` use hue hain.
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;

    string s1 = "GeeksForGeeks";
    string x1 = "For";
    cout << "Search \"" << x1 << "\" in \"" << s1 << "\": Index = " 
         << sol.strstr(s1, x1) << endl;

    string s2 = "ababcabcabababd";
    string x2 = "ababd";
    cout << "Search \"" << x2 << "\" in \"" << s2 << "\": Index = " 
         << sol.strstr(s2, x2) << endl;

    string s3 = "hello";
    string x3 = "world";
    cout << "Search \"" << x3 << "\" in \"" << s3 << "\": Index = " 
         << sol.strstr(s3, x3) << endl;

    return 0;
}