/*
=============================================================================================
Problem Name   : Decode the String
GFG Problem ID : 700191 (Slug: decode-the-string2444)
Category       : Medium (Stacks / String Parsing / Recursion Simulation)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
An encoded string is given: `k[encoded_string]`, where the `encoded_string` inside square brackets
is being repeated exactly `k` times.
Square brackets nested bhi ho sakte hain (e.g. `2[a3[b]]` -> `2[abbb]` -> `abbbabbb`).
Aapko string ko decode karke decoded string return karni hai.

Example:
- Input  : s = "3[b2[ca]]"
- Output : "bcacabcacabcaca"

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Repeated Substring Replacement - O(N^2) or worse)
- Logic:
  * Innermost `[...]` dhoondho, expand karo, string modify karo, repeat karo.
- Bottleneck:
  * Bar-bar nayi string allocation aur re-indexing se code complex aur slow ho jata hai.

Approach 2: Optimal Approach (Two Stacks Pattern - O(Output Length) Time, O(Output Length) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Do stacks maintain karo:
    1. `countStack`: Multipliers `k` store karta hai.
    2. `stringStack`: Previous constructed strings store karta hai.
  * Algorithm:
    - If digit: `num = num * 10 + (ch - '0')`.
    - If '[':
      * `countStack.push(num); stringStack.push(currStr);`
      * Reset `num = 0, currStr = "";`
    - If ']':
      * `k = countStack.top(); countStack.pop();`
      * `temp = stringStack.top(); stringStack.pop();`
      * While k > 0: `temp += currStr; k--;`
      * `currStr = temp;`
    - If normal character: `currStr += ch;`
  * Return `currStr`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::stack<int> numStack` and `std::stack<string> strStack`.
2. Multi-digit Number Parsing: `num = num * 10 + (c - '0')` correctly reads numbers like 10, 100.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s = "3[a2[c]]"
- '3' -> num = 3
- '[' -> numStack.push(3), strStack.push(""), num = 0, curr = ""
- 'a' -> curr = "a"
- '2' -> num = 2
- '[' -> numStack.push(2), strStack.push("a"), num = 0, curr = ""
- 'c' -> curr = "c"
- ']' -> pop k=2, prev="a". curr becomes "a" + "c"*2 = "acc"
- ']' -> pop k=3, prev="". curr becomes "" + "acc"*3 = "accaccacc"
Output = "accaccacc".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : O(N^2)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(Total characters in decoded string).
  * Space Complexity : O(Total characters in decoded string) for stack storage.''*/

#include <iostream>
#include <string>
#include <stack>
using namespace std;

class Solution {
public:
    string decodedString(string s) {
        stack<int> numStack;
        stack<string> strStack;
        string currStr = "";
        int currNum = 0;

        for (char ch : s) {
            if (isdigit(ch)) {
                currNum = currNum * 10 + (ch - '0');
            } else if (ch == '[') {
                numStack.push(currNum);
                strStack.push(currStr);
                currNum = 0;
                currStr = "";
            } else if (ch == ']') {
                int repeat = numStack.top();
                numStack.pop();
                string prev = strStack.top();
                strStack.pop();

                string expanded = "";
                while (repeat--) expanded += currStr;
                currStr = prev + expanded;
            } else {
                currStr += ch;
            }
        }

        return currStr;
    }
};

int main() {
    Solution solver;
    cout << "3[a]2[bc] -> " << solver.decodedString("3[a]2[bc]") << endl;
    cout << "3[a2[c]] -> " << solver.decodedString("3[a2[c]]") << endl;
    return 0;
}