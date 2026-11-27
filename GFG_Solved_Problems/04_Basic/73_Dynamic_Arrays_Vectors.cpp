/*
=============================================================================================
Problem Name   : 73 Dynamic Arrays Vectors
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Demonstrate dynamic arrays using `std::vector`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Vectors automatically resize when elements are pushed. Backed by contiguous memory.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `vec.push_back()`, `vec.size()`, `vec.capacity()`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Push elements dynamically beyond initial capacity.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: Amortized O(1) push_back
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> list;

    // Dynamic push_back
    list.push_back(10);
    list.push_back(20);
    list.push_back(30);

    cout << "Size: " << list.size() << ", Capacity: " << list.capacity() << endl;

    for (int x : list) cout << x << " ";
    cout << endl;

    return 0;
}