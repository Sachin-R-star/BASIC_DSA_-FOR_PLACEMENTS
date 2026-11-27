/*
=============================================================================================
Problem Name   : Intersection of Two Arrays
GFG Problem ID : 700158 (Slug: intersection-of-two-arrays2404)
Category       : Easy (Arrays / Hash Set / Two Pointers)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do arrays `a[]` of size N aur `b[]` of size M di gayi hain.
Dono arrays ke INTERSECTION mein kitne DISTINCT elements aate hain, unka count return karo.

Example:
- Input  : a[] = [89, 24, 75, 11, 23], b[] = [89, 2, 4]
- Output : 1  (Common element: 89)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Nested Loops - O(N * M) Time)
- Logic: For each element in a, search in b.
- Bottleneck: O(N * M) time complexity.

Approach 2: Optimal Approach (Hash Set Lookup - O(N + M) Time, O(N) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Array `a` ke saare elements ko ek `unordered_set<int> setA` mein daal do (O(N)).
  * Ab array `b` ko traverse karo:
    - Agar `b[i]` setA mein present hai:
      * `count++`
      * Duplicate count prevent karne ke liye use setA se REMOVE kar do: `setA.erase(b[i]);`
  * Return `count`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `unordered_set<int> setA(a, a + n);`: O(N) range constructor initialization.
2. `setA.erase(val);`: O(1) removal preventing multiple count of duplicate elements in b.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = [1, 2, 1, 3, 1], b = [3, 1, 3, 4, 1]
setA = {1, 2, 3}
count = 0
- b[0] = 3: present in setA -> count = 1. Erase 3 -> setA = {1, 2}
- b[1] = 1: present in setA -> count = 2. Erase 1 -> setA = {2}
- b[2] = 3: not in setA (already erased) -> skip
- b[3] = 4: not in setA -> skip
- b[4] = 1: not in setA -> skip
Output: 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N * M), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N + M) - O(N) to build set, O(M) to scan second array.
  * Space Complexity : O(N) - Storage for hash set.''*/

#include <iostream>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int NumberofElementsInIntersection(int a[], int b[], int n, int m) {
        unordered_set<int> setA(a, a + n);
        int count = 0;

        for (int i = 0; i < m; i++) {
            if (setA.count(b[i])) {
                count++;
                setA.erase(b[i]); // Remove to avoid counting duplicates
            }
        }

        return count;
    }
};

int main() {
    Solution solver;
    int a[] = {89, 24, 75, 11, 23};
    int b[] = {89, 2, 4};
    cout << "Intersection count: " << solver.NumberofElementsInIntersection(a, b, 5, 3) << endl; // 1 (89)
    return 0;
}