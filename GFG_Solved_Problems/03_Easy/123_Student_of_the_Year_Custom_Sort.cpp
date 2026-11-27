/*
=============================================================================================
Problem Name   : Student of the Year (Sort According to Criteria)
GFG Problem ID : 700166 (Slug: student-of-the-year)
Category       : Easy (Sorting / Custom Comparator / Pair)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given names and marks of `N` students, sort the students according to their marks in descending
order. If marks are the same, sort lexicographically by their names.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Custom Comparator:
- Structure or pair `{name, marks}`.
- Comparator rule:
  - If `a.marks != b.marks`: `return a.marks > b.marks;` (Descending marks)
  - Else: `return a.name < b.name;` (Ascending name)

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Student of the Year (Sort According to Criteria)
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N)
- Space Complexity : O(N)
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

struct Student {
    string name;
    int marks;
};

class Solution {
public:
    vector<string> rankStudents(vector<string>& names, vector<int>& marks) {
        int n = names.size();
        vector<Student> students(n);
        for (int i = 0; i < n; i++) {
            students[i] = {names[i], marks[i]};
        }

        sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
            if (a.marks != b.marks) return a.marks > b.marks;
            return a.name < b.name;
        });

        vector<string> ranked;
        for (const auto& s : students) ranked.push_back(s.name);
        return ranked;
    }
};

int main() {
    Solution solver;
    vector<string> names = {"bob", "alice", "charlie"};
    vector<int> marks = {80, 95, 80};
    auto res = solver.rankStudents(names, marks);
    cout << "Ranked students: ";
    for (const string& s : res) cout << s << " "; // alice bob charlie
    cout << endl;
    return 0;
}