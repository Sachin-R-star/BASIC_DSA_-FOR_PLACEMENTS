/*
=============================================================================================
Problem Name   : Job Sequencing Problem
GFG Problem ID : 700185 (Slug: job-sequencing-problem-1587115620)
Category       : Medium (Greedy Algorithms / Disjoint Set Union / Sorting)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko N jobs di gayi hain jahan har job ka ek unique `id`, `deadline`, aur `profit` hai.
Har job ko complete hone mein 1 unit time lagta hai aur ek waqt par sirf ek hi job ki ja sakti hai.
Job tabhi profit degi agar wo apni deadline se pehle ya deadline par complete ho.
Aapko MAXIMUM PROFIT aur NUMBER OF JOBS DONE find karna hai.

Examples:
- Input  : Jobs = {(1,4,20), (2,1,10), (3,1,40), (4,1,30)}
  Output : [2, 60]  (Job 3 on slot 1, Job 1 on slot 4 -> Total profit = 40 + 20 = 60)

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Greedy Strategy:
1. Sabse pehle jobs ko unke PROFIT ke descending order mein sort karo (Highest profit job pehle).
2. Har job ke liye:
   - Use uski deadline par schedule karne ki koshish karo!
   - Kyun deadline par? Taaki usse pehle ke time slots baaki jobs ke liye available rahein!
   - Agar deadline wala slot already occupied hai, toh usse pehle ka closest khali slot dhoondho.
   - Agar slot mil jaye: job schedule karo, profit add karo, jobs count++.
   - Agar koi slot available nahi hai (1 se deadline tak saare occupied), toh is job ko drop kar do.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Custom Comparator for Sorting:
   - `bool static comp(Job a, Job b) { return a.profit > b.profit; }`
2. Time Slot Tracking Array:
   - `vector<int> slot(maxDeadline + 1, -1);`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Sorted Jobs by profit:
1. Job 3: profit = 40, deadline = 1 -> Slot 1 empty -> Assign to Slot 1! Profit = 40.
2. Job 4: profit = 30, deadline = 1 -> Slot 1 full, no slots before 1 -> Drop!
3. Job 1: profit = 20, deadline = 4 -> Slot 4 empty -> Assign to Slot 4! Profit = 60.
4. Job 2: profit = 10, deadline = 1 -> Slot 1 full -> Drop!
Result: Jobs Done = 2, Total Profit = 60.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N + N * maxDeadline) with array slot search (O(N log N) with DSU).
- Space Complexity : O(maxDeadline) - Slot occupancy array.''*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job {
    int id;
    int dead;
    int profit;
};

class Solution {
public:
    vector<int> JobScheduling(Job arr[], int n) {
        // Sort jobs by profit in descending order
        sort(arr, arr + n, [](const Job& a, const Job& b) {
            return a.profit > b.profit;
        });

        int maxDeadline = 0;
        for (int i = 0; i < n; i++) maxDeadline = max(maxDeadline, arr[i].dead);

        vector<int> slot(maxDeadline + 1, -1);
        int totalProfit = 0, countJobs = 0;

        for (int i = 0; i < n; i++) {
            // Find a free slot from its deadline backwards to 1
            for (int j = arr[i].dead; j > 0; j--) {
                if (slot[j] == -1) {
                    slot[j] = arr[i].id;
                    countJobs++;
                    totalProfit += arr[i].profit;
                    break;
                }
            }
        }

        return {countJobs, totalProfit};
    }
};

int main() {
    Job arr[] = {{1, 4, 20}, {2, 1, 10}, {3, 1, 40}, {4, 1, 30}};
    Solution sol;
    auto res = sol.JobScheduling(arr, 4);
    cout << "Jobs Done: " << res[0] << ", Total Profit: " << res[1] << " (Expected: 2, 60)" << endl;
    return 0;
}