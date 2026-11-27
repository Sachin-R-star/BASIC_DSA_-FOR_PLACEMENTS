/*
=============================================================================================
Problem Name   : 64 Bubble Sort Optimized
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Sort an array using Bubble Sort with swapped flag optimization.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Adjacent Swapping with Early Stop:
- Har pass me adjacent elements compare karo aur agar out of order hon toh swap karo.
- Flag `bool swapped = false`. Agar kisi pass me koi swap na ho, array already sorted hai, break!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Adaptive bubble sort optimization.
2. Best case O(N).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 2, 3, 4, 5] -> 0 swaps in pass 1 -> breaks in O(N).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N^2) worst, O(N) best
Space Complexity: O(1)
*/

#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    void bubbleSort(int arr[], int n) {
        for (int i = 0; i < n - 1; i++) {
            bool swapped = false;
            for (int j = 0; j < n - i - 1; j++) {
                if (arr[j] > arr[j + 1]) {
                    swap(arr[j], arr[j + 1]);
                    swapped = true;
                }
            }
            if (!swapped) break; // Already sorted!
        }
    }
};

int main() {
    int arr[] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    Solution sol;
    sol.bubbleSort(arr, 10);
    cout << "Bubble Sorted: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}