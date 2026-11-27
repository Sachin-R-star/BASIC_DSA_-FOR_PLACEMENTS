/*
=============================================================================================
Problem Name   : 29 Check if Two Arrays Equal
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two arrays `a[]` and `b[]` of equal size, check if both arrays contain the same elements with the same frequencies.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hash Map Frequency Matching:
- Map `unordered_map<long long, int> freq`.
- Array `a` ke elements increment karo `freq[x]++`.
- Array `b` ke elements decrement karo `freq[x]--`.
- Check karo ki saare counts 0 hain ya nahi.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Single frequency map optimization.
2. Handling duplicates correctly.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = [1, 2, 5, 4, 0], b = [2, 4, 5, 0, 1] -> True.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    bool check(vector<long long> A, vector<long long> B, int N) {
        unordered_map<long long, int> freq;
        for (long long x : A) freq[x]++;
        for (long long x : B) {
            if (freq.find(x) == freq.end() || freq[x] == 0) return false;
            freq[x]--;
        }
        return true;
    }
};

int main() {
    Solution sol;
    cout << "Are arrays equal? " << sol.check({1, 2, 5, 4, 0}, {2, 4, 5, 0, 1}, 5) << endl;
    return 0;
}