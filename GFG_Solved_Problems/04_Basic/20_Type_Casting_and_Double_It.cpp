/*
=============================================================================================
Problem Name : Type Cast And Double It
GFG Problem ID : 878686 (Slug: typecast-and-double-it--153103)
Category : Basic (C++ Type Casting / String to Integer)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `num` di gayi hai jisme ek integer number string ke format mein likha hai
(e.g., "55" ya "120").
Aapko:
1. Is string ko integer type mein convert (typecast) karna hai.
2. Us integer ko double (2 se multiply) karna hai.
3. Resultant doubled integer return karna hai.

Example:
- Input : num = "55"
- Converted Integer : 55
- Doubled : 55 * 2 = 110
- Output : 110

---------------------------------------------------------------------------------------------
2. INTUITION & C++ CONVERSION METHODS
---------------------------------------------------------------------------------------------
Method 1: Using `std::stoi()` (Standard C++11):
- `stoi(str)`: "String to Integer" convert karta hai.
- Agar number bada ho toh `stol()` (String to Long) ya `stoll()` (String to Long Long) use karte hain.

Method 2: Using Stringstream:
- `stringstream ss(num); int val; ss >> val;`

Method 3: Manual ASCII Parsing (Interview Fundamental):
- `int val = 0; for(char c : num) val = val * 10 + (c - '0');`
=============================================================================================

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: num = "25" (string format)
Step 1: stoi(num) converts string "25" to integer 25.
Step 2: double it: 25 * 2 = 50.
Step 3: Return 50.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(|num|) - String ke digits parse karne ka linear time.
- Space Complexity : O(1) - Constant extra space.
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    // Function to cast string to int and double it
    int typeCastAndDouble(const string &num) {
        // [SYNTAX NOTE]: std::stoi converts std::string to integer
        int parsedNumber = stoi(num);

        // Double the value
        return parsedNumber * 2;
    }
};

int main() {
    Solution sol;
    cout << "Input "55" -> Doubled: " << sol.typeCastAndDouble("55") << " (Expected: 110)" << endl;
    cout << "Input "120" -> Doubled: " << sol.typeCastAndDouble("120") << " (Expected: 240)" << endl;
    return 0;
}