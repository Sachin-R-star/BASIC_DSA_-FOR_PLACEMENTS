/*
=============================================================================================
Problem Name   : Count Possible Triangles in Array
GFG Problem ID : 701238 (Slug: count-possible-triangles-1587115620)
Category       : Medium (Arrays / Two Pointers / Triangle Inequality)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an unsorted array `arr[]` of positive integers. Find the number of triangles that can
be formed with three different array elements as lengths of three sides of triangles.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Triangle inequality theorem:
Teen sides a, b, c (where `a <= b <= c`) ek valid triangle tabhi banati hain jab:
  `a + b > c`
Algorithm (Sorting + Two Pointers O(n^2)):
1. Array ko sort karo.
2. Sabse badi side `k` ko fix karo from `n - 1` down to 2 (`arr[k]` is hypotenuse-like largest side).
3. Two pointers `i = 0` aur `j = k - 1`:
   - Agar `arr[i] + arr[j] > arr[k]`:
     Iska matlab `i` se lekar `j - 1` tak ke saare elements `arr[x] + arr[j] > arr[k]` satisfy
     karenge kyunki array sorted hai!
     Toh direct `(j - i)` triangles add ho jayenge: `count += (j - i)`.
     Fir `j--` karke smaller pairs try karo.
   - Agar `arr[i] + arr[j] <= arr[k]`:
     Sum chhota hai, sum badhane ke liye `i++` karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Count Possible Triangles in Array
Input Initialization from main():
  - int arr[] = {6, 4, 9, 7, 8
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n^2)
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findNumberOfTriangles(int arr[], int n) {
        sort(arr, arr + n);
        int count = 0;

        for (int k = n - 1; k >= 2; k--) {
            int i = 0, j = k - 1;

            while (i < j) {
                if (arr[i] + arr[j] > arr[k]) {
                    count += (j - i); // All elements from i to j-1 form valid triangles with j and k
                    j--;
                } else {
                    i++;
                }
            }
        }

        return count;
    }
};

int main() {
    Solution solver;
    int arr[] = {6, 4, 9, 7, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Count of possible triangles: " << solver.findNumberOfTriangles(arr, n) << endl; // 10
    return 0;
}