/*
=============================================================================================
Problem Name : Switch Statement
GFG Problem ID : 705513 (Slug: switch-statement)
Category : Basic (Language Fundamentals / Jump Tables)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer number diya gaya hai (jaise 1 se 7).
Aapko switch case ka use karke us number ke corresponding Day of Week print karna hai:
- 1 -> "Monday"
- 2 -> "Tuesday"
- 3 -> "Wednesday"
...
- Default -> "Invalid"

---------------------------------------------------------------------------------------------
2. INTUITION & CORE CONCEPT (Sochne Ka Tareeqa & Jump Tables)
---------------------------------------------------------------------------------------------
Switch vs If-Else Ladder:
- If-Else ladder mein sequential checking hoti hai: O(N) conditions check hoti hain worst-case mein.
- Switch case: Compiler dense integer values ke liye "Jump Table" banata hai!
  Jump table ek internal array of code pointers hoti hai. CPU direct calculation karke O(1) time
  mein target case ke instruction address par jump kar deta hai!
- "Fall-through" Concept:
  * Agar aap kisi case ke baad `break;` nahi lagate, toh CPU agle saare cases ko bina condition
    check kiye execute karta chala jayega (ise fall-through bolte hain).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `break;`: Case execution ke baad switch block se bahar aane ke liye essential hai.
2. `default:`: Jab koi bhi case match na ho toh fallback execution ke liye.
3. Switch Limitations in C++:
   - Switch sirf integral types (`int`, `char`, `enum`) par kaam karta hai. C++ mein `std::string` ya `float` par switch nahi lagaya ja sakta.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: day = 3
Switch jumps directly to case 3 via jump table.
Prints "Wednesday".
Hits `break;` -> Exits switch block.
=============================================================================================
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string getDayOfWeek(int day) {
        string result = "";
        switch (day) {
            case 1:
                result = "Monday";
                break; // break zaroori hai fall-through prevent karne ke liye
            case 2:
                result = "Tuesday";
                break;
            case 3:
                result = "Wednesday";
                break;
            case 4:
                result = "Thursday";
                break;
            case 5:
                result = "Friday";
                break;
            case 6:
                result = "Saturday";
                break;
            case 7:
                result = "Sunday";
                break;
            default:
                // Jab input 1 se 7 ke alawa kuch bhi aaye
                result = "Invalid";
                break;
        }
        return result;
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(1) - Jump table lookup time constant hota hai.
- Space Complexity: O(1) - Constant auxiliary space.
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;
    cout << "Day 1: " << sol.getDayOfWeek(1) << endl;
    cout << "Day 4: " << sol.getDayOfWeek(4) << endl;
    cout << "Day 8: " << sol.getDayOfWeek(8) << endl;
    return 0;
}