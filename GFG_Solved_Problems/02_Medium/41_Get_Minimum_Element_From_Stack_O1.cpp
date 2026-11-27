/*
=============================================================================================
Problem Name   : 41 Get Minimum Element From Stack O1
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Design a stack that supports `push`, `pop`, `top`, and retrieving the minimum element `getMin` in O(1) time and O(1) auxiliary space.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Modified Value Encoding:
- Maintain `minEle` variable.
- When pushing `x < minEle`: push encoded value `2 * x - minEle` and update `minEle = x`.
- When popping: if `top < minEle`, restore previous min: `minEle = 2 * minEle - top`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Mathematical encoding allows storing two pieces of information in one slot.
2. O(1) time and O(1) extra space.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Push 3, Push 2 (encodes 2*2 - 3 = 1, min=2), getMin() returns 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: All operations O(1)
Space Complexity: O(1) auxiliary
*/

#include <iostream>
#include <stack>
using namespace std;

class Solution {
    int minEle;
    stack<int> s;

public:
    int getMin() {
        if (s.empty()) return -1;
        return minEle;
    }

    int pop() {
        if (s.empty()) return -1;
        int t = s.top();
        s.pop();

        if (t < minEle) {
            int originalMin = minEle;
            minEle = 2 * minEle - t;
            return originalMin;
        }
        return t;
    }

    void push(int x) {
        if (s.empty()) {
            minEle = x;
            s.push(x);
        } else if (x < minEle) {
            s.push(2 * x - minEle); // Encode
            minEle = x;
        } else {
            s.push(x);
        }
    }
};

int main() {
    Solution st;
    st.push(3);
    st.push(5);
    cout << "Min: " << st.getMin() << endl; // 3
    st.push(2);
    st.push(1);
    cout << "Min: " << st.getMin() << endl; // 1
    st.pop();
    cout << "Min after pop: " << st.getMin() << endl; // 2
    return 0;
}