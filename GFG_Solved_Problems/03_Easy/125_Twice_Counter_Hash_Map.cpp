/*
=============================================================================================
Problem Name   : Twice Counter
GFG Problem ID : 700448 (Slug: twice-counter)
Category       : Easy (Hash Map / Strings / Frequency Counting)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko N words ki ek list di gayi hai.
Un sabhi words ka count find karo jo list mein EXACTLY TWICE (theek do baar) appear hote hain.

Example:
- Input  : list = ["Geeks", "For", "Geeks"]
- Output : 1  ("Geeks" appears exactly 2 times)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Nested Loops - O(N^2 * L) Time)
- Logic:
  * Har word ke liye poori list scan karke frequency count karo.
- Bottleneck:
  * O(N^2) time string comparisons ke saath bohot slow ho jata hai.

Approach 2: Optimal Approach (Hash Map Frequency Count - O(N * L) Time, O(N * L) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * `unordered_map<string, int> freq;`
  * Pass 1: Saare words ki frequencies count karo: `freq[word]++`.
  * Pass 2: Map ke entries ko iterate karo: agar `count == 2`, `ans++`.
  * Return `ans`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `unordered_map<string, int>` provides average O(1) string lookup and insertion.
2. Structured Binding / Range-for Loop: `for (auto& pair : freq)` iterates all unique words.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
words = ["hate", "love", "peace", "love", "peace", "hate", "love"]
Frequencies:
- "hate"  : 2
- "peace" : 2
- "love"  : 3
Words with count == 2: "hate" and "peace".
Total Count = 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N^2 * L), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N * L) - Single pass to build frequency map, where L is average word length.
  * Space Complexity : O(N * L) - Hash map storage for unique words.''*/

#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int countWords(string list[], int n) {
        unordered_map<string, int> freq;
        for (int i = 0; i < n; i++) {
            freq[list[i]]++;
        }

        int count = 0;
        for (auto& p : freq) {
            if (p.second == 2) {
                count++;
            }
        }

        return count;
    }
};

int main() {
    Solution solver;
    string list[] = {"Tom", "Jerry", "Thomas", "Tom", "Jerry", "Courage", "Tom"};
    int n = sizeof(list) / sizeof(list[0]);
    cout << "Words appearing twice: " << solver.countWords(list, n) << endl; // 1 ("Jerry")
    return 0;
}