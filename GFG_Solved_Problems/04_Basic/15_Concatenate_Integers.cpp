/*
=============================================================================================
Problem Name : Concatenate Two Integers
GFG Problem ID : 704570 (Slug: concatenate-integers)
Category : Basic (Strings / Math / Type Conversion)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do integers `a` aur `b` diye gaye hain. Aapko unhe aapas mein concatenate karna hai,
yaani unhe side-by-side rakh kar ek naya number ya string banana hai.

Example:
- Input : a = 5, b = 6
- Output : 56

- Input : a = 12, b = 345
- Output : 12345

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH (Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Approach 1 (String Conversion Approach - Safest):
- `to_string(a)` se 'a' ko string banao.
- `to_string(b)` se 'b' ko string banao.
- String concatenation operator `+` se jod do: `string res = to_string(a) + to_string(b);`
- Resultant string return karo ya `stoll(res)` se long long number mein convert kar lo.
- Fayda: Integer overflow se bachta hai chahe digits bohot zyada hon.

Approach 2 (Mathematical Approach):
- 'b' ke digits count karo (`digits = floor(log10(b)) + 1`).
- 'a' ko `10^digits` se multiply karo aur 'b' add kar do: `res = a * pow(10, digits) + b;`
- Drawback: Agar number 10^18 se bada hua toh arithmetic overflow ho sakta hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::to_string(num)`:
   - C++11 function jo numeric types (int, float, double, long long) ko `std::string` mein convert karta hai.
2. String Concatenation (`+` operator):
   - C++ strings mein `+` operator overloaded hai jo strings ko append karta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: a = 12, b = 345
to_string(12) = "12"
to_string(345) = "345"
Concatenation: "12" + "345" = "12345".
=============================================================================================
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    // Function to concatenate two integers as string
    string concatenateNumbers(int a, int b) {
        // [SYNTAX NOTE]: std::to_string converts integer to string representation
        string strA = to_string(a);
        string strB = to_string(b);

        // Concatenate using '+' operator
        return strA + strB;
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(log10(a) + log10(b))
  Number of digits in 'a' and 'b' ke barabar operations hote hain. Practically O(1).
- Space Complexity: O(digits) to store the concatenated string.
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;
    cout << "Concat (5, 6) : " << sol.concatenateNumbers(5, 6) << endl;
    cout << "Concat (12, 345) : " << sol.concatenateNumbers(12, 345) << endl;
    cout << "Concat (999, 1000): " << sol.concatenateNumbers(999, 1000) << endl;
    return 0;
}