/*
=============================================================================================
Problem Name   : 37 Palindromic Array
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer array diya gaya hai. Check karo ki kya array ka HAR ELEMENT individual palindrome number hai ya nahi. Return 1 if yes, else 0.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Array Palindrome Check:
- Har element `num` ke liye check karo `isPalindrome(num)`:
  * Digits ko reverse karke `rev` number banao.
  * Check `rev == original`.
- Agar kisi bhi element par palindrome fail hota hai, toh return 0 immediately.
- Agar saare elements pass ho gaye, return 1.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Digit extraction: `while (temp > 0) { rem = temp % 10; rev = rev * 10 + rem; temp /= 10; }`.
2. Boolean early return.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [111, 222, 333, 444]
111 is palindrome -> ok
222 is palindrome -> ok
333 is palindrome -> ok
444 is palindrome -> ok
Result = 1.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N * log10(max_val))
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
    bool isNumPalindrome(int num) {
        int original = num;
        int reversed = 0;
        while (num > 0) {
            reversed = reversed * 10 + (num % 10);
            num /= 10;
        }
        return original == reversed;
    }

public:
    int PalinArray(const vector<int>& arr) {
        for (int num : arr) {
            if (!isNumPalindrome(num)) {
                return 0; // Found a non-palindrome number
            }
        }
        return 1; // All numbers are palindromes
    }
};

int main() {
    Solution sol;
    vector<int> a1 = {111, 222, 333, 444, 555};
    cout << "PalinArray(a1): " << sol.PalinArray(a1) << " (Expected: 1)" << endl;

    vector<int> a2 = {121, 131, 20};
    cout << "PalinArray(a2): " << sol.PalinArray(a2) << " (Expected: 0)" << endl;
    return 0;
}