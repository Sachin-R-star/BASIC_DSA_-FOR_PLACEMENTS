/*
=============================================================================================
Problem Name   : Longest String Chain
GFG Problem ID : 712573 (Slug: longest-string-chain)
Category       : Medium (Dynamic Programming / Hash Map / Sorting)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
You are given an array of words where each word consists of lowercase English letters.
`wordA` is a predecessor of `wordB` if and only if we can insert exactly one letter anywhere
in `wordA` without changing the order of the other characters to make it equal to `wordB`.
Return the length of the longest possible word chain of words chosen from the given list.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Yeh LIS (Longest Increasing Subsequence) ka variation hai on strings:
1. Words ko unki length ke according ascending order me sort karo.
2. Ek hash map `unordered_map<string, int> dp` rakhte hain jisme `dp[word]` = longest chain ending at `word`.
3. Har word ke liye:
   - Word me se ek character delete karke saare possible predecessors generate karo:
     `prev = word.substr(0, i) + word.substr(i + 1)`
   - Agar `prev` map me present hai:
     `dp[word] = max(dp[word], dp[prev] + 1)`
4. Global maximum maintain karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_map`: Hash table implementation jo average O(1) time me key-value lookup aur frequency counting provide karta hai.
2. `std::map`: Red-Black Self-Balancing BST jo keys ko sorted order me maintain karta hai (O(log N) operations).
3. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
4. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Longest String Chain
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N * L^2 + N log N) where L is max word length (<= 16)
- Space Complexity : O(N * L) for hash map
*/

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestStringChain(vector<string>& words) {
        // Sort words by length
        sort(words.begin(), words.end(), [](const string& a, const string& b) {
            return a.length() < b.length();
        });

        unordered_map<string, int> dp;
        int maxChain = 1;

        for (const string& word : words) {
            dp[word] = 1;
            for (size[t] i = 0; i < word.length(); i++) {
                string prev = word.substr(0, i) + word.substr(i + 1);
                if (dp.count(prev)) {
                    dp[word] = max(dp[word], dp[prev] + 1);
                }
            }
            maxChain = max(maxChain, dp[word]);
        }

        return maxChain;
    }
};

int main() {
    Solution solver;
    vector<string> words = {"a", "b", "ba", "bca", "bda", "bdca"};
    cout << "Longest String Chain: " << solver.longestStringChain(words) << endl;
    return 0;
}