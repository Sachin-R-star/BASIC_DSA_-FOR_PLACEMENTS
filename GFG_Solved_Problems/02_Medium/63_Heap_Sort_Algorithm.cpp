/*
=============================================================================================
Problem Name   : Heap Sort
GFG Problem ID : 700167 (Slug: heap-sort)
Category       : Medium (Sorting / Heap / Divide and Conquer)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array of size `N`. Sort the array elements in ascending order using the Heap Sort
algorithm.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Heap Sort ke do main steps hote hain:
Step 1: Build Max Heap
  - Array ke non-leaf nodes se shuru karte hain: index `n/2 - 1` se down to 0.
  - Har index pe `heapify(arr, n, i)` call karte hain.
  - Is process se poori array ek Max Heap ban jaati hai O(n) time me.
  - Max heap ka property: Root element (`arr[0]`) hamesha pure array ka maximum element hota hai!

Step 2: Repeatedly Extract Maximum
  - Root element (`arr[0]`) ko last element (`arr[i]`) ke saath swap karo.
  - Ab maximum element array ke end me sahi position pe aa gaya!
  - Heap ka size 1 reduce karo aur root (`arr[0]`) ko dobara `heapify` karo.
  - Yeh process loop me `n - 1` down to 1 chalti hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Heap Sort
Input Initialization from main():
  - int arr[] = {4, 10, 3, 5, 1
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n log n) in all cases (Best, Average, Worst)
- Space Complexity : O(1) auxiliary space (In-place sort)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void heapify(int arr[], int n, int i) {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && arr[left] > arr[largest])
            largest = left;

        if (right < n && arr[right] > arr[largest])
            largest = right;

        if (largest != i) {
            swap(arr[i], arr[largest]);
            heapify(arr, n, largest);
        }
    }

    void buildHeap(int arr[], int n) {
        for (int i = n / 2 - 1; i >= 0; i--) {
            heapify(arr, n, i);
        }
    }

    void heapSort(int arr[], int n) {
        buildHeap(arr, n);

        for (int i = n - 1; i > 0; i--) {
            swap(arr[0], arr[i]);
            heapify(arr, i, 0);
        }
    }
};

int main() {
    Solution solver;
    int arr[] = {4, 10, 3, 5, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    solver.heapSort(arr, n);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    return 0;
}