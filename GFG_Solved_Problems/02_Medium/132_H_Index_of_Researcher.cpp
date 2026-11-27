/*
=============================================================================================
Problem Name   : H-Index of Researcher
GFG Problem ID : 878654 (Slug: find-h-index--165609)
Category       : Medium (Arrays / Sorting / Counting)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array of integers `citations` where `citations[i]` is the number of citations a
researcher received for their `i`-th paper, compute the researcher's h-index.
A scientist has index `h` if `h` of their `N` papers have at least `h` citations each, and
the other `N - h` papers have no more than `h` citations each.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Definition: Ek researcher ka h-index `h` tab hota hai jab uske paas kam se kam `h` papers aise hon
jinki citations `>= h` hon.
Method 1: Sorting O(n log n):
- Citations ko descending order me sort karo.
- Har paper `i` (0-indexed) ke liye:
  - Yahan `i + 1` papers hain jinki citations `>= citations[i]`.
  - Agar `citations[i] >= i + 1`, toh h-index kam se kam `i + 1` ho sakta hai!
  - Pehla aisa point jahan `citations[i] < i + 1`, wahan loop break karo aur answer `i` hoga!
Method 2: Counting / Bucket Sort O(n):
- Array size `n` ke buckets banao taaki O(n) me calculate ho sake.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: H-Index of Researcher
Input Initialization from main():
  - vector<int> citations = {3, 0, 5, 3, 0
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n log n) or O(n)
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int hIndex(vector<int>& citations) {
        sort(citations.begin(), citations.end(), greater<int>());
        int h = 0;

        for (int i = 0; i < (int)citations.size(); i++) {
            if (citations[i] >= i + 1) {
                h = i + 1;
            } else {
                break;
            }
        }

        return h;
    }
};

int main() {
    Solution solver;
    vector<int> citations = {3, 0, 5, 3, 0};
    cout << "H-Index: " << solver.hIndex(citations) << endl; // 3
    return 0;
}