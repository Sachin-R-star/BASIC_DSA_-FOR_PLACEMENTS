/*
=============================================================================================
Problem Name   : Java ArrayList Operations (Dynamic Vector Operations)
GFG Problem ID : 700166 (Slug: arraylist-operations)
Category       : Easy (STL / Dynamic Arrays / Vector)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Implement dynamic array operations: insert, delete, search, and frequency count.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hinglish Concept:
Problem ko optimally solve karne ke liye inputs ko systematically traverse karte hain.
Edge cases (empty data, boundary values) handle karke final solution build karte hain.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Java ArrayList Operations (Dynamic Vector Operations)
Input Initialization from main():
  - vector<int> A
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : Insert: O(1), Search: O(N)
- Space Complexity : O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void add_to_vector(vector<int>& A, int x) {
        A.push_back(x);
    }

    void sort_vector(vector<int>& A) {
        sort(A.begin(), A.end());
    }

    int find_frequency(vector<int>& A, int x) {
        return count(A.begin(), A.end(), x);
    }
};

int main() {
    Solution solver;
    vector<int> A;
    solver.add_to_vector(A, 5);
    solver.add_to_vector(A, 2);
    solver.add_to_vector(A, 5);
    solver.sort_vector(A);
    cout << "Sorted vector: ";
    for (int x : A) cout << x << " "; // 2 5 5
    cout << endl;
    cout << "Frequency of 5: " << solver.find_frequency(A, 5) << endl; // 2
    return 0;
}