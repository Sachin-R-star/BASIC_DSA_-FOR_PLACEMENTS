/*
=============================================================================================
Problem Name   : Quick Sort Algorithm
GFG Problem ID : 700151 (Slug: quick-sort)
Category       : Medium (Sorting / Divide & Conquer / Lomuto & Hoare Partitioning)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array di gayi hai. Aapko Quick Sort divide-and-conquer algorithm implement karke
array ko ASCENDING sorted order mein sort karna hai.
Partition function aur QuickSort recursive function implement karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Divide & Conquer Principle:
1. Pivot Selection: Ek element ko pivot chuno (standard Lomuto partition mein last element `arr[high]`).
2. Partitioning (Core Engine):
   - Array ko rearrange karo taaki pivot se CHOTE saare elements pivot ke LEFT side chale jayein,
     aur pivot se BADE saare elements RIGHT side chale jayein.
   - Pivot apni FINAL SORTED POSITION par aa jata hai!
3. Recursion:
   - Left subsegment `[low, pIndex - 1]` aur Right subsegment `[pIndex + 1, high]` par recursively QuickSort call karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Lomuto Partition Scheme:
   ```cpp
   int pivot = arr[high];
   int i = low - 1;
   for (int j = low; j < high; j++) {
       if (arr[j] < pivot) {
           i++;
           swap(arr[i], arr[j]);
       }
   }
   swap(arr[i + 1], arr[high]);
   return i + 1;
   ```
2. `std::swap()` from `<utility>`: In-place element exchange.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [4, 1, 3, 9, 7], low = 0, high = 4
Pivot = arr[4] = 7, i = -1
- j = 0: arr[0]=4 < 7 -> i=0, swap(arr[0], arr[0]) -> [4, 1, 3, 9, 7]
- j = 1: arr[1]=1 < 7 -> i=1, swap(arr[1], arr[1]) -> [4, 1, 3, 9, 7]
- j = 2: arr[2]=3 < 7 -> i=2, swap(arr[2], arr[2]) -> [4, 1, 3, 9, 7]
- j = 3: arr[3]=9 > 7 -> no swap
Final swap(arr[i+1], arr[high]) -> swap(arr[3], arr[4]) -> [4, 1, 3, 7, 9].
Pivot 7 is placed at index 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N) average/best case, O(N^2) worst case (already sorted array with bad pivot).
- Space Complexity : O(log N) auxiliary call stack space (O(N) worst case).''*/

#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    int partition(int arr[], int low, int high) {
        int pivot = arr[high]; // Lomuto partition
        int i = low - 1;

        for (int j = low; j < high; j++) {
            if (arr[j] < pivot) {
                i++;
                swap(arr[i], arr[j]);
            }
        }
        swap(arr[i + 1], arr[high]);
        return i + 1;
    }

    void quickSort(int arr[], int low, int high) {
        if (low < high) {
            int pIndex = partition(arr, low, high);
            quickSort(arr, low, pIndex - 1);
            quickSort(arr, pIndex + 1, high);
        }
    }
};

int main() {
    int arr[] = {4, 1, 3, 9, 7};
    Solution sol;
    sol.quickSort(arr, 0, 4);
    cout << "Sorted: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}