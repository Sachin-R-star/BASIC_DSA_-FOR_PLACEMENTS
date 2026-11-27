/*
=============================================================================================
Problem Name : Print With Space
GFG Problem ID : 704034 (Slug: print-with-space)
Category : Basic (Input/Output / Formatting)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do strings di gayi hain: `a` aur `b`.
Aapko in dono strings ko ek single line mein print karna hai jisme dono ke beech mein
ek single SPACE character hona chahiye.

Example:
- Input : a = "Geeks", b = "forGeeks"
- Output : "Geeks forGeeks"

---------------------------------------------------------------------------------------------
2. INTUITION & C++ OUTPUT STREAMS
---------------------------------------------------------------------------------------------
Stream Insertion Operator (`<<`):
- `std::cout << a << " " << b << endl;`
- Chain of insertions: Pehle string `a` buffer mein jaati hai, fir space `" "`, fir string `b`.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Stream Insertion Operator (<<):
   - cout << a << " " << b << endl;
   - Multiple insertions ko chain karke sequential output diya jata hai.
2. endl vs '\n':
   - endl buffer ko immediately flush karta hai, jabki '\n' sirf newline print karta hai (faster).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: a = "Geeks", b = "forGeeks"
Step 1: cout << a prints "Geeks"
Step 2: cout << " " prints space " "
Step 3: cout << b prints "forGeeks"
Final console output: "Geeks forGeeks"

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(|a| + |b|) - Output stream me strings ke characters copy karne ka time.
- Space Complexity : O(1) - Auxiliary space zero hai.
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    void utility(const string &a, const string &b) {
        // Stream insertion with space delimiter
        cout << a << " " << b << endl;
    }
};

int main() {
    Solution sol;
    sol.utility("Geeks", "forGeeks");
    sol.utility("Placement", "Preparation");
    return 0;
}