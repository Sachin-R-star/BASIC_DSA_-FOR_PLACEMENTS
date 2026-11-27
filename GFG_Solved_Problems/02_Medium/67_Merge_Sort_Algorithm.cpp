/*
=============================================================================================
Problem Name   : Merge Sort Algorithm
GFG Problem ID : 700150 (Slug: merge-sort)
Category       : Medium (Sorting / Divide & Conquer / Stable Sorting)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array di gayi hai. Aapko Merge Sort divide-and-conquer algorithm implement karke
array ko ASCENDING sorted order mein sort karna hai.
Merge sort stable sort hota hai aur worst-case O(N log N) guarantee provide karta hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Divide, Conquer & Combine:
1. Divide: Array ko middle index `mid = low + (high - low) / 2` par do barabar halves mein baanto.
2. Conquer: Dono halves ko recursively sort karo:
   `mergeSort(arr, low, mid);`
   `mergeSort(arr, mid + 1, high);`
3. Combine (Merge):
   - Do sorted halves `[low...mid]` aur `[mid+1...high]` ko merge karke single sorted segment banao.
   - Ek temporary vector use karo jisme do pointers `left = low` aur `right = mid + 1` chala kar chote elements push karte jao.
   - Temp vector ko original array mein copy back kar do.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Mid Overflow Prevention:
   - `int mid = low + (high - low) / 2;` (direct `(low + high) / 2` large numbers par overflow ho sakta hai).
2. Temporary Buffer:
   - `vector<int> temp;` merged sorted elements store karne ke liye.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [4, 1, 3, 2]
- Split: [4, 1] and [3, 2]
- Split [4, 1] -> [4] and [1] -> Merge to [1, 4]
- Split [3, 2] -> [3] and [2] -> Merge to [2, 3]
- Merge [1, 4] and [2, 3]:
  * Compare 1 and 2: push 1
  * Compare 4 and 2: push 2
  * Compare 4 and 3: push 3
  * Push remaining 4 -> [1, 2, 3, 4].
Sorted array: [1, 2, 3, 4].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N) in all cases (Best, Average, Worst).
- Space Complexity : O(N) auxiliary space for temporary merging buffer.''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void merge(int arr[], int l, int m, int r) {
        vector<int> temp;
        int left = l, right = m + 1;

        while (left <= m && right <= r) {
            if (arr[left] <= arr[right]) {
                temp.push_back(arr[left++]);
            } else {
                temp.push_back(arr[right++]);
            }
        }

        while (left <= m) temp.push_back(arr[left++]);
        while (right <= r) temp.push_back(arr[right++]);

        for (int i = l; i <= r; i++) {
            arr[i] = temp[i - l];
        }
    }

    void mergeSort(int arr[], int l, int r) {
        if (l >= r) return;
        int mid = l + (r - l) / 2;
        mergeSort(arr, l, mid);
        mergeSort(arr, mid + 1, r);
        merge(arr, l, mid, r);
    }
};

int main() {
    int arr[] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    Solution sol;
    sol.mergeSort(arr, 0, 9);
    cout << "Merge Sorted: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}