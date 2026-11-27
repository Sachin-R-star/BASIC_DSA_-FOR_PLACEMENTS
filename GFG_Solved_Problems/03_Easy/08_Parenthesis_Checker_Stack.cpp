/*
=============================================================================================
Problem Name   : Parenthesis Checker (Valid Parentheses)
GFG Problem ID : 700018 (Slug: parenthesis-checker2744)
Category       : Easy (Stacks / String Parsing / Bracket Matching)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko brackets ki ek string `s` di gayi hai jisme '(', ')', '{', '}', '[', ']' characters hain.
Check karo ki kya given bracket expression BALANCED (valid) hai ya nahi.
Rules:
1. Har opening bracket apne corresponding matching closing bracket se close hona chahiye.
2. Brackets correct nested order mein close hone chahiye.

Example:
- Input  : s = "{([])}" -> Output : true
- Input  : s = "([]"    -> Output : false
- Input  : s = "([)]"   -> Output : false

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Repeated String Replacement - O(N^2) Time)
- Logic:
  * Loop chalao: jab tak string mein "()", "{}", ya "[]" substring mile, use erase/replace karo:
    `s.replace("()", "")`, etc.
  * Loop ke baad agar string empty ho jaye toh balanced hai, varna unbalanced.
- Bottleneck:
  * String copying aur erasing O(N) time leti hai. Worst case "((...))" par O(N^2) time lagta hai.

Approach 2: Optimal Approach (Monotonic LIFO Stack - O(N) Time, O(N) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * LIFO property (Last In First Out): Jo opening bracket SABSE RECENTLY open hua hai, sabse pehle USI KA CLOSING bracket aana chahiye!
- Step-by-Step Algorithm (Code Logic):
  1. Ek `stack<char> st` maintain karo.
  2. String ke har character `ch` ke liye:
     - Agar `ch` opening bracket hai (`'(', '{', '['`): `st.push(ch);`
     - Agar closing bracket hai:
       * Agar stack EMPTY hai: closing bracket se pehle koi opening nahi mila -> return `false`!
       * Agar `st.top()` current closing bracket se MATCH nahi karta (e.g. top is '(' but ch is '}'): -> return `false`!
       * Agar match kar gaya: `st.pop();` (Pair resolved!).
  3. Loop ke baad:
     - Agar stack EMPTY hai (`st.empty()`), toh return `true` (saare brackets pair up ho gaye).
     - Agar stack mein abhi bhi opening brackets bache hain, return `false`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::stack<char> st`:
   - Methods: `st.push()`, `st.pop()`, `st.top()`, `st.empty()`.
2. Stack Empty Check Before Access:
   - `if (st.empty()) return false;` before calling `st.top()` prevents Undefined Behavior / Crash.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: s = "{[]}"
Initial: st = []
- ch = '{' : Opening bracket -> push '{' -> st = ['{']
- ch = '[' : Opening bracket -> push '[' -> st = ['{', '[']
- ch = ']' : Closing bracket:
  * st not empty. top is '['.
  * '[' matches ']' -> pop '[' -> st = ['{']
- ch = '}' : Closing bracket:
  * st not empty. top is '{'.
  * '{' matches '}' -> pop '{' -> st = []
Loop ends.
Is stack empty? Yes! Return true (Balanced).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N^2), Space: O(N)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Har character exactly ek baar process hota hai.
  * Space Complexity : O(N) - Stack memory worst case mein at most N characters hold karti hai.''*/

#include <iostream>
#include <string>
#include <stack>
using namespace std;

class Solution {
public:
    bool ispar(const string& s) {
        stack<char> st;

        for (char ch : s) {
            // Opening bracket -> push to stack
            if (ch == '(' || ch == '{' || ch == '[') {
                st.push(ch);
            } else {
                // Closing bracket with empty stack -> invalid
                if (st.empty()) return false;

                char top = st.top();
                if ((ch == ')' && top == '(') ||
                    (ch == '}' && top == '{') ||
                    (ch == ']' && top == '[')) {
                    st.pop(); // Matched pair removed
                } else {
                    return false; // Mismatched pair
                }
            }
        }

        // Stack must be empty if all brackets were closed
        return st.empty();
    }
};

int main() {
    Solution sol;
    cout << ""{([])}" : " << (sol.ispar("{([])}") ? "Balanced" : "Not Balanced") << endl;
    cout << ""([)]" : " << (sol.ispar("([)]") ? "Balanced" : "Not Balanced") << endl;
    return 0;
}