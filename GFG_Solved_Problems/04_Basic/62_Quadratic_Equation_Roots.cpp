/*
=============================================================================================
Problem Name   : 62 Quadratic Equation Roots
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given quadratic equation `ax^2 + bx + c = 0`, find its roots.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Discriminant Formula:
- `D = b^2 - 4ac`
- If `D < 0`: Roots are imaginary -> return {-1}.
- If `D >= 0`: `r1 = floor((-b + sqrt(D)) / (2 * a))`, `r2 = floor((-b - sqrt(D)) / (2 * a))`.
- Return `{max(r1, r2), min(r1, r2)}`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `sqrt(D)` from `<cmath>`.
2. `floor()` calculation.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = 1, b = -2, c = 1 -> D = 0 -> Roots = 1, 1.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> quadraticRoots(int a, int b, int c) {
        double D = (double)b * b - 4.0 * a * c;
        if (D < 0) {
            return {-1}; // Imaginary roots
        }

        double sqrtD = sqrt(D);
        double r1 = (-b + sqrtD) / (2.0 * a);
        double r2 = (-b - sqrtD) / (2.0 * a);

        int root1 = (int)floor(r1);
        int root2 = (int)floor(r2);

        if (root1 < root2) swap(root1, root2);
        return {root1, root2};
    }
};

int main() {
    Solution sol;
    vector<int> roots = sol.quadraticRoots(1, -2, 1);
    cout << "Roots for x^2 - 2x + 1 = 0: " << roots[0] << ", " << roots[1] << endl;
    return 0;
}