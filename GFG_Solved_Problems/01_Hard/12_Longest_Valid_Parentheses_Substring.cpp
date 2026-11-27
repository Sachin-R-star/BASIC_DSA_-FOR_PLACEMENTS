/*
=============================================================================================
Problem Name : Longest Valid Parentheses Substring
GFG Problem ID : 705195 (Slug: longest-valid-parentheses5657)
Category : Hard (Stack / Dynamic Programming / Two-Pass Linear Scan)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `S` di gayi hai jisme sirf '(' aur ')' brackets hain.
Aapko longest contiguous valid (well-formed) parentheses substring ki length find karni hai.

Example:
- S = "((()" -> Output: 2 ("()")
- S = ")()())" -> Output: 4 ("()()")

---------------------------------------------------------------------------------------------
2. INTUITION & TWO-PASS O(1) SPACE APPROACH
---------------------------------------------------------------------------------------------
Pass 1 (Left to Right Scan):
- `left = 0`, `right = 0`.
- Har character par jao:
  * '(' mila toh `left++`, ')' mila toh `right++`.
  * If `left == right`: Valid substring found! `maxLen = max(maxLen, 2 * right)`.
  * If `right > left`: Invalid closing bracket! Reset `left = right = 0`.

Pass 2 (Right to Left Scan):
- Left to right scan "((()" jaise cases miss kar deta hai jahan opening brackets excess hote hain.
- Isliye right se left scan karo:
  * If `left == right`: `maxLen = max(maxLen, 2 * left)`.
  * If `left > right`: Reset `left = right = 0`.
Time: O(N), Space: O(1)!
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. std::stack<int> for Index Storage:
   - Stack mein characters nahi, balki unke indices push kiye jaate hain taaki valid substring ki length (i - st.top()) se nikaali ja sake.
2. Base Index -1 Initialization:
   - st.push(-1); shuruat mein push karne se boundary calculations clean rehti hain jab index 0 se valid parentheses shuru hote hain.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: s = ")()())"
Initial: st = [-1], maxLen = 0
- i = 0, s[0] = ')': st.pop() -> st empty -> st.push(0). st = [0]
- i = 1, s[1] = '(': st.push(1). st = [0, 1]
- i = 2, s[2] = ')': st.pop() (1 popped). st.top() is 0.
  length = 2 - 0 = 2. maxLen = max(0, 2) = 2.
- i = 3, s[3] = '(': st.push(3). st = [0, 3]
- i = 4, s[4] = ')': st.pop() (3 popped). st.top() is 0.
  length = 4 - 0 = 4. maxLen = max(2, 4) = 4.
- i = 5, s[5] = ')': st.pop() (0 popped). st empty -> st.push(5). st = [5]
Result: maxLen = 4 (Substring "()()").

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Single pass through the string of length N.
- Space Complexity : O(N) - Stack storing at most N indices in worst case.
*/

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxLength(string s) {
        int n = s.length();
        int maxLen = 0;
        int left = 0, right = 0;

        // Pass 1: Left to right
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') left++;
            else right++;

            if (left == right) {
                maxLen = max(maxLen, 2 * right);
            } else if (right > left) {
                left = right = 0;
            }
        }

        // Pass 2: Right to left
        left = right = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == '(') left++;
            else right++;

            if (left == right) {
                maxLen = max(maxLen, 2 * left);
            } else if (left > right) {
                left = right = 0;
            }
        }

        return maxLen;
    }
};

int main() {
    Solution sol;
    cout << "Longest Valid in ")()())" : " << sol.maxLength(")()())") << " (Expected: 4)" << endl;
    cout << "Longest Valid in "((()" : " << sol.maxLength("((()") << " (Expected: 2)" << endl;
    return 0;
}