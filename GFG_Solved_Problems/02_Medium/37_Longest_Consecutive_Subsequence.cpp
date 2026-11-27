/*
=============================================================================================
Problem Name   : 37 Longest Consecutive Subsequence
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given array `arr[]`, find length of longest subsequence of elements that can be arranged as consecutive integers.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hash Set Starting Element Check (O(N)):
- Saare elements ko `unordered_set<int> s` me daalo.
- For each `x` in `s`:
  * Check if `x` is the START of a streak: `if (!s.count(x - 1))`
  * If yes, count consecutive numbers `x + 1, x + 2, ...` while present in set.
  * Update max length.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Condition `!s.count(x - 1)` ensures each element is visited at most twice.
2. Total comparisons exactly 2N.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [2, 6, 1, 9, 4, 5, 3] -> Streak: 1, 2, 3, 4, 5, 6 -> Length = 6.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findLongestConseqSubseq(int arr[], int N) {
        unordered_set<int> s(arr, arr + N);
        int maxStreak = 0;

        for (int num : s) {
            // Check if num is the starting element of a sequence
            if (s.find(num - 1) == s.end()) {
                int currentNum = num;
                int currentStreak = 1;

                while (s.find(currentNum + 1) != s.end()) {
                    currentNum++;
                    currentStreak++;
                }

                maxStreak = max(maxStreak, currentStreak);
            }
        }
        return maxStreak;
    }
};

int main() {
    Solution sol;
    int arr[] = {2, 6, 1, 9, 4, 5, 3};
    cout << "Longest Consecutive: " << sol.findLongestConseqSubseq(arr, 7) << " (Expected: 6 [1,2,3,4,5,6])" << endl;
    return 0;
}