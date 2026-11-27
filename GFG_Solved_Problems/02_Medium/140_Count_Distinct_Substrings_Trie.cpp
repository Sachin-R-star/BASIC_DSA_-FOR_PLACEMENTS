/*
=============================================================================================
Problem Name   : Count of Distinct Substrings
GFG Problem ID : 700452 (Slug: count-of-distinct-substrings)
Category       : Medium (Trie / Strings / Substring Enumeration)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `s` di gayi hai.
Aapko `s` ke saare UNIQUE (distinct) substrings ka total count find karna hai.
Empty string `""` ko bhi 1 distinct substring maana jata hai.

Example:
- Input  : s = "ab"
  Distinct substrings: "", "a", "b", "ab" -> Output = 4

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Generate All Substrings & Insert in Hash Set - O(N^3) Time, O(N^2) Space)
- Logic:
  * Do loops se saare substrings `s.substr(i, len)` generate karo aur `unordered_set<string>` mein daalo.
  * Return `set.size() + 1`.
- Bottleneck:
  * String copying aur hashing overhead har substring par lagta hai. N = 1000 par Memory Limit Exceeded (MLE) aur TLE ho jata hai!

Approach 2: Optimal Approach (Trie Prefix Tree - O(N^2) Time, O(N^2 * 26) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Har substring kisi suffix ka prefix hoti hai!
  * Agar hum saare suffixes ko ek Trie mein insert karein, toh Trie mein create hone wala HAR NAYA NODE ek unique substring represent karta hai!
- Step-by-Step Algorithm (Code Logic):
  1. `count = 0;` (naye nodes track karne ke liye).
  2. Outer loop `i` from 0 to N - 1 (har suffix ke liye):
     - Trie ke `root` se start karo.
     - Inner loop `j` from `i` to N - 1:
       - Agar current character `s[j]` root ke children mein nahi hai:
         * Naya node create karo!
         * `count++` (Naya unique substring mila!).
       - Pointer ko us child par move karo.
  3. Total distinct substrings = `count + 1` (including empty substring).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Trie Node Definition:
   ```cpp
   struct Node {
       Node* links[26] = {nullptr};
   };
   ```
2. Direct Array Indexing: `ch - 'a'` gives 0-25 indexing with O(1) transition.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s = "aba"
count = 0
- Suffix "aba" (i = 0):
  * j = 0 ('a'): node for 'a' doesn't exist -> create node -> count = 1 (substring "a")
  * j = 1 ('b'): node for 'b' doesn't exist -> create node -> count = 2 (substring "ab")
  * j = 2 ('a'): node for 'a' doesn't exist -> create node -> count = 3 (substring "aba")
- Suffix "ba" (i = 1):
  * j = 1 ('b'): root child 'b' doesn't exist -> create node -> count = 4 (substring "b")
  * j = 2 ('a'): child 'a' under 'b' doesn't exist -> create node -> count = 5 (substring "ba")
- Suffix "a" (i = 2):
  * j = 2 ('a'): root child 'a' ALREADY exists! -> no new node created (duplicate substring!)
Total = count + 1 = 5 + 1 = 6 (Substrings: "", "a", "b", "ab", "ba", "aba").

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N^3) due to substring creation and hashing, Space: O(N^2)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N^2) - Two nested loops, each character transition in Trie is O(1).
  * Space Complexity : O(N^2 * 26) - Worst case when all substrings are unique.''*/

#include <iostream>
#include <string>
using namespace std;

struct TrieNode {
    TrieNode* child[26];
    TrieNode() {
        for (int i = 0; i < 26; i++) child[i] = nullptr;
    }
};

class Solution {
public:
    int countDistinctSubstring(string s) {
        TrieNode* root = new TrieNode();
        int count = 0;
        int n = s.length();

        for (int i = 0; i < n; i++) {
            TrieNode* curr = root;
            for (int j = i; j < n; j++) {
                int idx = s[j] - 'a';
                if (!curr->child[idx]) {
                    curr->child[idx] = new TrieNode();
                    count++; // Brand new distinct substring found!
                }
                curr = curr->child[idx];
            }
        }

        return count + 1; // +1 for empty string
    }
};

int main() {
    Solution solver;
    cout << "Distinct substrings in 'ab': " << solver.countDistinctSubstring("ab") << endl; // 4: "", "a", "b", "ab"
    cout << "Distinct substrings in 'aaa': " << solver.countDistinctSubstring("aaa") << endl; // 4: "", "a", "aa", "aaa"
    return 0;
}