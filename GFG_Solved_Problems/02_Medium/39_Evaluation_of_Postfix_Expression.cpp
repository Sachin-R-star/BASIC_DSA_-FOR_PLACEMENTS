/*
=============================================================================================
Problem Name   : 39 Evaluation of Postfix Expression
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a postfix expression string, evaluate the expression using a stack.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Operand Stack Evaluation:
- Traverse characters from left to right:
  * If digit: push operand to stack.
  * If operator (`+`, `-`, `*`, `/`):
    Pop `val2 = st.top(); st.pop();`
    Pop `val1 = st.top(); st.pop();`
    Apply operator: `val1 op val2` and push result back.
- Stack top contains final answer.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Operator precedence is implicit in postfix notation.
2. Note operand order: first popped is right operand, second popped is left operand.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
expr = '231*+9-' -> 2 + (3 * 1) - 9 = -4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <string>
#include <stack>
#include <cctype>
using namespace std;

class Solution {
public:
    int evaluatePostfix(string S) {
        stack<int> st;

        for (char c : S) {
            if (isdigit(c)) {
                st.push(c - '0');
            } else {
                int val2 = st.top(); st.pop();
                int val1 = st.top(); st.pop();

                switch (c) {
                    case '+': st.push(val1 + val2); break;
                    case '-': st.push(val1 - val2); break;
                    case '*': st.push(val1 * val2); break;
                    case '/': st.push(val1 / val2); break;
                }
            }
        }
        return st.top();
    }
};

int main() {
    Solution sol;
    cout << "Postfix "231*+9-": " << sol.evaluatePostfix("231*+9-") << " (Expected: -4)" << endl;
    return 0;
}