/*
=============================================================================================
Problem Name   : Huffman Decoding-1
GFG Problem ID : 700166 (Slug: huffman-decoding-1)
Category       : Easy (Binary Tree / Greedy / Encoding-Decoding)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an encoded binary string `encodedStr` and the root of the Huffman Tree, decode the string
back into the original plain text string.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Huffman Tree decoding:
- Huffman tree ke root se start karte hain: `curr = root`.
- Encoded string ke har bit ko read karo:
  - Agar bit '0' hai: Left child ki taraf jao (`curr = curr->left`).
  - Agar bit '1' hai: Right child ki taraf jao (`curr = curr->right`).
  - Agar `curr` ek leaf node hai (`!curr->left && !curr->right`):
    - Leaf node par original character store hota hai!
    - Output me `curr->data` append karo.
    - `curr` ko wapas `root` par reset karo!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Huffman Decoding-1
Input Initialization from main():
  - MinHeapNode* root = new MinHeapNode('$')
Execution Steps:
1. Tree root se traversal shuru hota hai (DFS / BFS / Inorder).
2. Har node par boundary ya base condition check hoti hai.
3. Subtrees recursively process hokar aggregate result calculate karte hain.
4. Final computed value caller / main() ko return hoti hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(length of encodedStr)
- Space Complexity : O(1)
*/

#include <iostream>
#include <string>
using namespace std;

struct MinHeapNode {
    char data;
    MinHeapNode *left, *right;
    MinHeapNode(char ch) : data(ch), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    string decodeHuffmanData(MinHeapNode* root, string binaryString) {
        string decoded = "";
        MinHeapNode* curr = root;

        for (char bit : binaryString) {
            if (bit == '0') curr = curr->left;
            else curr = curr->right;

            // If leaf node reached
            if (!curr->left && !curr->right) {
                decoded += curr->data;
                curr = root; // Reset to root
            }
        }

        return decoded;
    }
};

int main() {
    Solution solver;
    // Build sample tree:
    // 
    // / // A B
    MinHeapNode* root = new MinHeapNode('');
    root->left = new MinHeapNode('A');
    root->right = new MinHeapNode('B');

    cout << "Decoded '010': " << solver.decodeHuffmanData(root, "010") << endl; // ABA
    return 0;
}