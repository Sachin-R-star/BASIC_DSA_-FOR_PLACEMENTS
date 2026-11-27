/*
=============================================================================================
Problem Name : Palindrome String
GFG Problem ID : 703439 (Slug: palindrome-string0817)
Category : Basic (Strings / Two-Pointers)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string 's' di gayi hai. Aapko check karna hai ki kya ye string ek "Palindrome" hai ya nahi.
Palindrome string wo string hoti hai jo aage se (forward) aur peeche se (backward) dono taraf se
padhne par bilkul same hoti hai.

Examples:
- "abba" -> Reverse karne par bhi "abba" hi banti hai -> Return true (ya 1)
- "abc" -> Reverse karne par "cba" banti hai (jo "abc" ke barabar nahi hai) -> Return false (ya 0)

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH (Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Approach 1 (Brute Force):
- String ko reverse karke ek nayi string bana lo (using `reverse()` ya loop se).
- Phir original string aur reversed string ko compare karo.
- Problem: Isme extra space O(N) lagti hai nayi string store karne ke liye.

Approach 2 (Optimal - Two Pointers Method):
- Hum do pointers lenge:
  * `start = 0` (String ke sabse pehle character par)
  * `end = s.length() - 1` (String ke aakhiri character par)
- Loop chalao jab tak `start < end`:
  * Agar `s[start] != s[end]`, iska matlab aage aur peeche ke characters match nahi kar rahe,
    toh turant return `false` kar do.
  * Agar match kar gaye, toh `start++` (aage badho) aur `end--` (peeche aao).
- Agar loop bina kisi mismatch ke khatam ho gaya, toh return `true` (string pakka palindrome hai).
- Fayda: Space Complexity O(1) ho gayi, koi extra memory nahi lagi!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `const string &s`:
   - `&` (Pass-by-reference): Puri string ki duplicate copy memory mein nahi banti. Direct original
     string ka reference pass hota hai, jisse time aur memory dono bachte hain.
   - `const`: Ye ensure karta hai ki function ke andar string accidentally modify na ho jaye.
2. `s.length()` vs `s.size()`:
   - C++ `std::string` mein dono identical hote hain aur string ki character count return karte hain.
3. Boolean Return Type (`bool`):
   - C++ mein `bool` data type `true` (1) ya `false` (0) return karta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input String: "racecar"
Length n = 7
Initial: start = 0, end = 6

Step 1: s[0] ('r') == s[6] ('r') -> Match! -> start = 1, end = 5
Step 2: s[1] ('a') == s[5] ('a') -> Match! -> start = 2, end = 4
Step 3: s[2] ('c') == s[4] ('c') -> Match! -> start = 3, end = 3
Condition `start < end` (3 < 3) False ho gayi -> Loop Terminated.
Result: Return true (1).
=============================================================================================
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    // Function to check if a string is palindrome or not
    bool isPalindrome(const string &s) {
        // Step 1: Do pointers initialize karo
        // 'start' shuruat se chalega, 'end' aakhiri index se chalega
        int start = 0;
        int end = s.length() - 1;

        // Step 2: Jab tak dono pointers aapas mein cross nahi kar jaate
        while (start < end) {
            // Agar start aur end character match nahi karte, toh ye palindrome ho hi nahi sakta
            if (s[start] != s[end]) {
                return false; // Direct exit, aage check karne ki zaroorat nahi
            }

            // Agar match kar gaye, toh pointers ko aapas mein pass lao
            start++; // start pointer ko right side ek step aage badhao
            end--; // end pointer ko left side ek step peeche lao
        }

        // Agar saare characters successfully match ho gaye bina mismatch ke
        return true;
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(N)
  Kyunki hum maximum string ke half elements (N/2) tak hi traverse karte hain.
  O(N/2) = O(N), jahan N string ki length hai.
  
- Space Complexity: O(1) [Auxiliary Space]
  Humne sirf do integer variables (`start`, `end`) banaye hain.
  Koi bhi extra string ya array allocate nahi kiya, isliye memory consumption constant hai.
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;

    // Test Case 1: Palindrome odd length
    string test1 = "racecar";
    cout << "Test 1 (\"" << test1 << "\"): " 
         << (sol.isPalindrome(test1) ? "Palindrome (true)" : "Not Palindrome (false)") << endl;

    // Test Case 2: Palindrome even length
    string test2 = "abba";
    cout << "Test 2 (\"" << test2 << "\"): " 
         << (sol.isPalindrome(test2) ? "Palindrome (true)" : "Not Palindrome (false)") << endl;

    // Test Case 3: Non-palindrome
    string test3 = "geeks";
    cout << "Test 3 (\"" << test3 << "\"): " 
         << (sol.isPalindrome(test3) ? "Palindrome (true)" : "Not Palindrome (false)") << endl;

    return 0;
}