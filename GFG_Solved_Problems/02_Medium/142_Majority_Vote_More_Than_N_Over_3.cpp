/*
=============================================================================================
Problem Name   : Majority Vote (> N / 3 Elements)
GFG Problem ID : 700350 (Slug: majority-vote)
Category       : Medium (Arrays / Boyer-Moore Voting Algorithm Extension)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array di gayi hai.
Wo sabhi elements find karo jo array mein STRICTLY MORE THAN floor(N / 3) times appear hote hain.
Maximum do aise elements ho sakte hain. Sorted order mein return karo, ya empty/[-1] agar koi nahi hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Extended Boyer-Moore's Voting Algorithm (Two Candidates):
- At most 2 elements can appear > N / 3 times!
- Phase 1: Track two candidates `cand1`, `cand2` with counts `c1`, `c2`:
  * If `x == cand1`: `c1++`
  * Else if `x == cand2`: `c2++`
  * Else if `c1 == 0`: `cand1 = x, c1 = 1`
  * Else if `c2 == 0`: `cand2 = x, c2 = 1`
  * Else: `c1--, c2--` (Three distinct elements cancel each other out!)
- Phase 2: Verification Pass:
  * Count exact frequencies of `cand1` and `cand2` in original array.
  * Append to result if count > N / 3.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Simultaneous Cancelation: Decrementing both `c1` and `c2` simulates triplets elimination.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 2, 3, 1, 1], N = 5. N / 3 = 1. Threshold > 1 (>= 2).
- x=1: cand1=1, c1=1
- x=2: cand2=2, c2=1
- x=3: c1--, c2-- -> c1=0, c2=0
- x=1: cand1=1, c1=1
- x=1: cand1=1, c1=2
Verification: count of 1 is 3 (> 1) -> Valid. Output: [1].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Two linear passes.
- Space Complexity : O(1) - Strictly constant space.''*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> findMajority(vector<int>& arr) {
        int n = arr.size();
        int cand1 = -1, cand2 = -1, count1 = 0, count2 = 0;

        for (int num : arr) {
            if (num == cand1) count1++;
            else if (num == cand2) count2++;
            else if (count1 == 0) { cand1 = num; count1 = 1; }
            else if (count2 == 0) { cand2 = num; count2 = 1; }
            else { count1--; count2--; }
        }

        // Verify counts
        int f1 = 0, f2 = 0;
        for (int num : arr) {
            if (num == cand1) f1++;
            else if (num == cand2) f2++;
        }

        vector<int> res;
        if (f1 > n / 3) res.push_back(cand1);
        if (f2 > n / 3) res.push_back(cand2);
        if (res.empty()) return {-1};

        sort(res.begin(), res.end());
        return res;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {2, 1, 5, 5, 5, 5, 6, 6, 6, 6, 6};
    auto ans = sol.findMajority(arr);
    cout << "Majority > N/3: ";
    for (int x : ans) cout << x << " "; // 5 6
    cout << endl;
    return 0;
}