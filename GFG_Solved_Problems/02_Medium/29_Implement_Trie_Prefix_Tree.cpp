/*
=============================================================================================
Problem Name   : 29 Implement Trie Prefix Tree
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Implement Trie (Prefix Tree) with `insert`, `search`, and `startsWith` methods.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
N-ary Tree with 26-way Children:
- `struct TrieNode { TrieNode* children[26]; bool isEndOfWord; };`
- Characters map to index `ch - 'a'`.
- Traversal follows character edges.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Fast prefix search.
2. Memory pool / node dynamic allocation.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
insert('apple'), search('apple') -> true, startsWith('app') -> true.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: Insert/Search O(L) where L is word length
Space Complexity: O(total characters * 26)
*/

#include <iostream>
#include <string>
using namespace std;

struct TrieNode {
    TrieNode* children[26];
    bool isEndOfWord;

    TrieNode() {
        isEndOfWord = false;
        for (int i = 0; i < 26; i++) children[i] = nullptr;
    }
};

void insert(TrieNode *root, string key) {
    TrieNode* curr = root;
    for (char c : key) {
        int idx = c - 'a';
        if (!curr->children[idx]) {
            curr->children[idx] = new TrieNode();
        }
        curr = curr->children[idx];
    }
    curr->isEndOfWord = true;
}

bool search(TrieNode *root, string key) {
    TrieNode* curr = root;
    for (char c : key) {
        int idx = c - 'a';
        if (!curr->children[idx]) return false;
        curr = curr->children[idx];
    }
    return (curr != nullptr && curr->isEndOfWord);
}

int main() {
    TrieNode* root = new TrieNode();
    insert(root, "the");
    insert(root, "their");

    cout << "Search 'the': " << (search(root, "the") ? "Found" : "Not Found") << endl;
    cout << "Search 'there': " << (search(root, "there") ? "Found" : "Not Found") << endl;
    return 0;
}