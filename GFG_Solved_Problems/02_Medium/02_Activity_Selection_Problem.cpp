/*
=============================================================================================
Problem Name   : 02 Activity Selection Problem
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko N activities ke start aur end times diye gaye hain. Ek person ek time par sirf ek activity kar sakta hai. Maximum number of non-overlapping activities find karo jo ek person perform kar sakta hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Greedy Choice by Finish Times:
- Activities ko unke FINISH TIME ke ascending order mein sort karo.
- Pehli activity hamesha pick karo.
- Baaki activities iterate karo: agar kisi activity ka start time >= previous selected activity ka finish time hai, toh us activity ko pick karo aur counter badhao.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::vector<pair<int, int>>` to pair start and end times.
2. Custom lambda comparator sorting by second element (finish time).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Activities: (1, 2), (3, 4), (0, 6), (5, 7), (8, 9), (5, 9)
Sorted by finish: (1, 2), (3, 4), (0, 6), (5, 7), (8, 9), (5, 9)
Picked: (1, 2), (3, 4), (5, 7), (8, 9) -> Total = 4 activities.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N log N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Activity {
    int start, end;
};

class Solution {
public:
    int activitySelection(vector<int> start, vector<int> end, int n) {
        vector<Activity> arr(n);
        for (int i = 0; i < n; i++) {
            arr[i] = {start[i], end[i]};
        }

        // Sort by end time
        sort(arr.begin(), arr.end(), [](const Activity& a, const Activity& b) {
            return a.end < b.end;
        });

        int count = 1; // Pick the first activity
        int lastEndTime = arr[0].end;

        for (int i = 1; i < n; i++) {
            if (arr[i].start > lastEndTime) {
                count++;
                lastEndTime = arr[i].end;
            }
        }
        return count;
    }
};

int main() {
    Solution sol;
    vector<int> start = {1, 3, 2, 5};
    vector<int> end = {2, 4, 3, 6};
    cout << "Max Activities: " << sol.activitySelection(start, end, 4) << " (Expected: 3)" << endl;
    return 0;
}