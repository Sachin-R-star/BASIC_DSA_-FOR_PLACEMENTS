/*
=============================================================================================
Problem Name : Reverse a String
GFG Problem ID : 701595 (Slug: reverse-a-string)
Category : Basic (Strings / Two-Pointers / In-place Mutation)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string 's' di gayi hai. Aapko is string ke characters ko ulta (reverse) karna hai.
Reversed string return karni hai.

Example:
- Input : s = "Geeks"
- Output : "skeeG"

- Input : s = "for"
- Output : "rof"

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH (Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Approach 1 (Using Built-in STL function):
- C++ STL mein `reverse(s.begin(), s.end())` hota hai jo direct string ko reverse kar deta hai.
- Ye interview mein direct likhne par interviewer often bolta hai: "Bina built-in reverse function ke karke dikhao."

Approach 2 (Two-Pointer In-Place Swapping - Optimal):
- String ke first index par `start = 0` aur last index par `end = s.length() - 1` rakho.
- Jab tak `start < end`:
  * `s[start]` aur `s[end]` ko aapas mein swap kar do (`swap(s[start], s[end])`).
  * `start` ko right side move karo (`start++`).
  * `end` ko left side move karo (`end--`).
- Jab loop khatam ho jaye, original string in-place reverse ho chuki hogi!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::swap(a, b)`:
   - `<algorithm>` ya `<utility>` header file ka built-in function jo do variables ki values
     ko efficiently exchange karta hai (internally move semantics use karta hai in C++11 and above).
2. `string& s`:
   - Agar hum in-place modify kar rahe hain, toh pass-by-reference se original string modify hoti hai.
3. String Indexing (`s[i]`):
   - C++ strings contiguous memory use karti hain, isliye kisi bhi index ko access karna O(1) hota hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: s = "Geeks" (Length = 5)
start = 0, end = 4

Step 1: swap(s[0], s[4]) -> swap('G', 's') -> s ban gaya "seektG" -> start = 1, end = 3
Step 2: swap(s[1], s[3]) -> swap('e', 'k') -> s ban gaya "skeeG" -> start = 2, end = 2
Condition `start < end` (2 < 2) False ho gayi -> Loop End!
Final Reversed String: "skeeG"
=============================================================================================
*/

#include <iostream>
#include <string>
#include <algorithm> // swap() ke liye
using namespace std;

class Solution {
public:
    // Function to reverse a string in-place and return it
    string reverseString(string& s) {
        // Step 1: Initialize two pointers
        int start = 0; // String ki starting index
        int end = s.length() - 1; // String ki ending index

        // Step 2: Loop jab tak pointers ek doosre ko cross na karein
        while (start < end) {
            // [SYNTAX NOTE]: std::swap internally:
            // char temp = s[start]; s[start] = s[end]; s[end] = temp;
            swap(s[start], s[end]);

            // Pointers ko aage aur peeche adjust karo
            start++; // Left pointer right ki taraf badhega
            end--; // Right pointer left ki taraf aayega
        }

        // Reversed string return karo
        return s;
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(N)
  Total swaps hote hain N / 2 baar. Har swap constant time O(1) leta hai.
  Isliye total time = O(N/2) = O(N), jahan N string ki length hai.

- Space Complexity: O(1) [Auxiliary Space]
  Humne string ko in-place modify kiya hai without creating any extra string.
  Sirf 2 integer variables (`start`, `end`) use hue hain.
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;

    string str1 = "Geeks";
    cout << "Original: " << str1 << " -> Reversed: " << sol.reverseString(str1) << endl;

    string str2 = "PlacementReady";
    cout << "Original: " << str2 << " -> Reversed: " << sol.reverseString(str2) << endl;

    return 0;
}