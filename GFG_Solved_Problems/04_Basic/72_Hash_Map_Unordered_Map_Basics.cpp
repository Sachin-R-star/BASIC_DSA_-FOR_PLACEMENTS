/*
=============================================================================================
Problem Name   : 72 Hash Map Unordered Map Basics
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Demonstrate `std::unordered_map` insertion, lookup, and iteration.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hash table implementation providing average O(1) time complexity for search, insert, and delete.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `<unordered_map>` key-value store.
2. `map[key] = value`, `map.find(key)`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Insert ('apple', 5) -> lookup ('apple') returns 5.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: Average O(1)
Space Complexity: O(N)
*/

#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

int main() {
    unordered_map<string, int> studentMarks;

    // Insertion
    studentMarks["Sachin"] = 98;
    studentMarks["Rahul"] = 85;
    studentMarks["Amit"] = 92;

    // Lookup
    cout << "Sachin's Marks: " << studentMarks["Sachin"] << endl;

    // Iteration
    for (const auto& pair : studentMarks) {
        cout << pair.first << " : " << pair.second << endl;
    }

    return 0;
}