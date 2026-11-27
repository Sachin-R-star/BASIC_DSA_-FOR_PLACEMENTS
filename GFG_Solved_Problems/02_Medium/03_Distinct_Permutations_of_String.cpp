/*
=============================================================================================
Problem Name   : 03 Distinct Permutations of String
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a string `s`, find all unique/distinct permutations of the string in lexicographically sorted order.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Backtracking with Swapping & Set/Sorting:
- String ko sort karo initial order ke liye.
- Backtracking function: har position `idx` ke liye `i = idx` to `n - 1` tak swap karo.
- Duplicates avoid karne ke liye `unordered_set<char> seen` use karo current position par taaki same character dobara swap na ho.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. In-place swapping backtrack.
2. Set for uniqueness tracking at each recursion level.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s = 'ABA'
Unique permutations: 'AAB', 'ABA', 'BAA'.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N * N!)
Space Complexity: O(N) recursion stack
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
private:
    void backtrack(int index, string& s, vector<string>& result) {
        if (index == (int)s.length()) {
            result.push_back(s);
            return;
        }

        vector<bool> used(256, false); // Prevent duplicate character swaps at current depth

        for (int i = index; i < (int)s.length(); i++) {
            if (!used[(unsigned char)s[i]]) {
                used[(unsigned char)s[i]] = true;
                swap(s[index], s[i]);
                backtrack(index + 1, s, result);
                swap(s[index], s[i]); // Backtrack
            }
        }
    }

public:
    vector<string> find_permutation(string S) {
        vector<string> result;
        backtrack(0, S, result);
        sort(result.begin(), result.end());
        return result;
    }
};

int main() {
    Solution sol;
    auto perms = sol.find_permutation("ABC");
    cout << "Permutations of "ABC": ";
    for (const string& p : perms) cout << p << " ";
    cout << endl;
    return 0;
}