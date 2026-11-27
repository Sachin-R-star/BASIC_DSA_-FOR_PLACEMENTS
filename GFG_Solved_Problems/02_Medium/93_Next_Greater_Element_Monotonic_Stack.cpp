/*
=============================================================================================
Problem Name   : Next Greater Element
GFG Problem ID : 700149 (Slug: next-larger-element-1587115620)
Category       : Medium (Stacks / Monotonic Stack / Arrays)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array `arr` di gayi hai.
Har element ke liye uske RIGHT side mein aane wala PEHLA STRICTLY BADA element (Next Greater Element) find karo.
Agar kisi element ke right mein koi bada element nahi hai, toh uske liye -1 return karo.

Examples:
- Input  : arr[] = [1, 3, 2, 4]
  Output : [3, 4, 4, -1]
- Input  : arr[] = [6, 8, 0, 1, 3]
  Output : [8, -1, 1, 3, -1]

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Monotonic Decreasing Stack (Right-to-Left Traversal):
- Piche se aage (index `n - 1` down to 0) traverse karo.
- Kyun piche se? Taaki jab hum index `i` par hon, right side ke saare elements already stack me available hon!
- Step 1: Pop chote elements:
  * Jab tak stack khali nahi hai aur `st.top() <= arr[i]`, stack se pop karte jao.
  * Reason: Chote elements future elements ke liye kabhi "Next Greater" nahi ban sakte!
- Step 2: Next Greater Element:
  * Agar stack khali ho gaya: `nge[i] = -1`.
  * Varna: `nge[i] = st.top()`.
- Step 3: Current element ko stack mein push karo: `st.push(arr[i])`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::stack<long long> st;`
2. Right-to-Left Loop:
   - `for (int i = n - 1; i >= 0; i--)`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 3, 2, 4], n = 4
- i = 3 (4): stack empty -> nge[3] = -1. push 4. st = [4]
- i = 2 (2): st.top() (4) > 2 -> nge[2] = 4. push 2. st = [4, 2]
- i = 1 (3): st.top() (2) <= 3 -> pop 2. st.top() (4) > 3 -> nge[1] = 4. push 3. st = [4, 3]
- i = 0 (1): st.top() (3) > 1 -> nge[0] = 3. push 1. st = [4, 3, 1]
Output: [3, 4, 4, -1].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har element stack mein at most ek baar push aur ek baar pop hota hai.
- Space Complexity : O(N) - Stack storage in worst case (monotonically sorted input).''*/

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

class Solution {
public:
    vector<long long> nextLargerElement(vector<long long> arr, int n) {
        vector<long long> nge(n);
        stack<long long> st;

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && st.top() <= arr[i]) {
                st.pop();
            }

            nge[i] = st.empty() ? -1 : st.top();
            st.push(arr[i]);
        }
        return nge;
    }
};

int main() {
    Solution sol;
    vector<long long> arr = {1, 3, 2, 4};
    auto ans = sol.nextLargerElement(arr, 4);
    cout << "NGE: ";
    for (auto x : ans) cout << x << " "; // 3 4 4 -1
    cout << endl;
    return 0;
}