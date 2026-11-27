/*
=============================================================================================
Problem Name   : Check if String is Rotated by Two Places
GFG Problem ID : 700159 (Slug: check-if-string-is-rotated-by-two-places-1587115620)
Category       : Easy (Strings / Rotation / Substring Comparison)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do strings `str1` aur `str2` di gayi hain.
Check karo ki kya `str2` ko `str1` ko EXACTLY 2 PLACES (clockwise ya anti-clockwise)
rotate karke banaya ja sakta hai ya nahi.

Example:
- Input  : str1 = "amazon", str2 = "azonam" -> Output : true (Rotated by 2 places anti-clockwise)
- Input  : str1 = "amazon", str2 = "onamaz" -> Output : true (Rotated by 2 places clockwise)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Optimal Approach (Two Substring Rotations - O(N) Time, O(N) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Length check: Agar `str1.length() != str2.length()`, return `false`.
  * Agar length < 2: 2 places rotate nahi ho sakta, return `false`.
  * Anti-clockwise rotation by 2 places:
    `antiClock = str1.substr(2) + str1.substr(0, 2);`
  * Clockwise rotation by 2 places:
    `clock = str1.substr(n - 2) + str1.substr(0, n - 2);`
  * Agar `str2 == antiClock || str2 == clock`, return `true`, varna `false`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `str.substr(pos, len)`: Extracts substring starting at `pos` with length `len`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
str1 = "amazon", str2 = "azonam", n = 6
- Anti-clockwise (left shift by 2):
  str1.substr(2) = "azon", str1.substr(0, 2) = "am"
  antiClock = "azon" + "am" = "azonam".
- Compare: str2 == antiClock ("azonam" == "azonam") -> Match!
Return true.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Substring creation and comparison of length N.
- Space Complexity : O(N) - Auxiliary strings for rotated candidates.''*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool isRotated(string str1, string str2) {
        int n = str1.length();
        if (n != (int)str2.length()) return false;
        if (n < 2) return str1 == str2;

        string anticlock = str1.substr(2) + str1.substr(0, 2);
        string clock = str1.substr(n - 2) + str1.substr(0, n - 2);

        return (str2 == anticlock || str2 == clock);
    }
};

int main() {
    Solution solver;
    cout << "amazon & azonam: " << (solver.isRotated("amazon", "azonam") ? "Yes" : "No") << endl; // Yes
    cout << "geeksforgeeks & geeksgeeksfor: " << (solver.isRotated("geeksforgeeks", "geeksgeeksfor") ? "Yes" : "No") << endl; // No
    return 0;
}