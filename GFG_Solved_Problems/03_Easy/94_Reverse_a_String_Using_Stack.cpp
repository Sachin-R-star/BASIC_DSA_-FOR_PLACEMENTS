/*
=============================================================================================
Problem Name   : Reverse a String Using Stack
GFG Problem ID : 700163 (Slug: reverse-a-string-using-stack)
Category       : Easy (Stacks / Strings / LIFO)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `S` di gayi hai.
Aapko standard `stack` data structure use karke is string ko REVERSE karna hai.

Example:
- Input  : S = "GeeksforGeeks"
- Output : "skeeGrofskeeG"

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach (LIFO Stack Reversal - O(N) Time, O(N) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Stack follows LIFO (Last In First Out).
  * Agar hum characters ko left-to-right stack mein push karein:
    - Jo character sabse pehle aaya tha wo sabse neeche jayega.
    - Jo character sabse last mein aaya tha wo stack ke top par hoga!
  * Jab stack se pop karenge, toh characters reverse order mein bahar aayenge!
- Step-by-Step Algorithm:
  1. `stack<char> st;`
  2. For each char in S: `st.push(ch);`
  3. String mein overwrite karo:
     `for (int i = 0; i < len; i++) { S[i] = st.top(); st.pop(); }`
  4. Return `S`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::stack<char>`: `st.push()`, `st.top()`, `st.pop()`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
S = "CAT"
Push:
- push 'C' -> ['C']
- push 'a' -> ['C', 'A']
- push 'T' -> ['C', 'A', 'T']
Pop & Overwrite:
- i = 0: top = 'T', pop -> S[0] = 'T'
- i = 1: top = 'A', pop -> S[1] = 'A'
- i = 2: top = 'C', pop -> S[2] = 'C'
Output: "TAC".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - N pushes and N pops.
- Space Complexity : O(N) - Auxiliary stack storing N characters.''*/

#include <iostream>
#include <stack>
#include <string>
using namespace std;

char* reverse(char *S, int len) {
    stack<char> st;
    for (int i = 0; i < len; i++) {
        st.push(S[i]);
    }
    for (int i = 0; i < len; i++) {
        S[i] = st.top();
        st.pop();
    }
    return S;
}

int main() {
    char s[] = "GeeksforGeeks";
    cout << "Reversed string: " << reverse(s, 13) << endl;
    return 0;
}