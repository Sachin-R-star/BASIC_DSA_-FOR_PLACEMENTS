/*
=============================================================================================
Problem Name   : Maximum XOR of Two Numbers in an Array
GFG Problem ID : 706295 (Slug: maximum-xor-of-two-numbers-in-an-array)
Category       : Medium (Bit Manipulation / Trie / Greedy)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array of integers `arr[]`, find the maximum XOR value of two numbers from the array.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
XOR ki property: `1 ^ 0 = 1`, `0 ^ 1 = 1`.
Maximum XOR paane ke liye hum chahenge ki high bits (MSB) se lekar LSB tak zyadatar bits 1 banein.
Binary Trie (Bitwise Trie):
- Har number ko 31-bit binary representation me Trie me insert karte hain.
- Trie ke har node ke do children hote hain: `child[0]` aur `child[1]`.
- Har number `x` ke liye, Trie me query karo:
  - Bit position 31 se 0 tak:
    - Current bit `b = (x >> i) & 1`.
    - Greedy choice: Hume opposite bit `1 - b` chahiye taaki XOR 1 bane!
    - Agar Trie me opposite child exist karta hai, toh us taraf jao aur XOR answer me bit set karo.
    - Agar opposite nahi hai, toh same bit child ki taraf jao.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Maximum XOR of Two Numbers in an Array
Input Initialization from main():
  - vector<int> nums = {3, 10, 5, 25, 2, 8
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N * 32) = O(N)
- Space Complexity : O(N * 32) for the Trie nodes
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct TrieNode {
    TrieNode* child[2];
    TrieNode() {
        child[0] = nullptr;
        child[1] = nullptr;
    }
};

class Solution {
    TrieNode* root;

    void insert(int num) {
        TrieNode* curr = root;
        for (int i = 31; i >= 0; i--) {
            int bit = (num >> i) & 1;
            if (!curr->child[bit]) {
                curr->child[bit] = new TrieNode();
            }
            curr = curr->child[bit];
        }
    }

    int getMaxXOR(int num) {
        TrieNode* curr = root;
        int maxVal = 0;
        for (int i = 31; i >= 0; i--) {
            int bit = (num >> i) & 1;
            int oppBit = 1 - bit;
            if (curr->child[oppBit]) {
                maxVal |= (1 << i);
                curr = curr->child[oppBit];
            } else {
                curr = curr->child[bit];
            }
        }
        return maxVal;
    }

public:
    int maxResult(vector<int>& nums) {
        root = new TrieNode();
        for (int x : nums) insert(x);

        int maxAnswer = 0;
        for (int x : nums) {
            maxAnswer = max(maxAnswer, getMaxXOR(x));
        }

        return maxAnswer;
    }
};

int main() {
    Solution solver;
    vector<int> nums = {3, 10, 5, 25, 2, 8};
    cout << "Max XOR of two numbers: " << solver.maxResult(nums) << endl;
    return 0;
}