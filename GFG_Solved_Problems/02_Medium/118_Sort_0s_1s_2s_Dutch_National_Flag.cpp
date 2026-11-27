/*
=============================================================================================
Problem Name   : Sort an Array of 0s, 1s and 2s
GFG Problem ID : 700197 (Slug: sort-an-array-of-0s-1s-and-2s4231)
Category       : Medium (Arrays / Two Pointers / Dutch National Flag Algorithm)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array di gayi hai jisme sirf 0, 1, aur 2 hain.
Array ko bina kisi sorting algorithm (like sort()) use kiye in-place sort karo single pass mein.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Dutch National Flag Algorithm (Edsger Dijkstra):
- Array ko 4 partitions mein maintain karo:
  * `[0 ... low - 1]`       : Saare 0s
  * `[low ... mid - 1]`     : Saare 1s
  * `[mid ... high]`        : Unknown elements (unprocessed)
  * `[high + 1 ... n - 1]`  : Saare 2s
- Rules:
  * If `arr[mid] == 0`: `swap(arr[low], arr[mid]); low++; mid++;`
  * If `arr[mid] == 1`: `mid++;`
  * If `arr[mid] == 2`: `swap(arr[mid], arr[high]); high--;` (Note: `mid` does not advance because swapped element is unknown).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Three Pointers: `int low = 0, mid = 0, high = n - 1;`
2. `std::swap()` for in-place re-ordering.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [0, 2, 1, 2, 0], low = 0, mid = 0, high = 4
- mid=0 (0): swap(arr[0], arr[0]) -> low=1, mid=1
- mid=1 (2): swap(arr[1], arr[4]) -> arr=[0, 0, 1, 2, 2], high=3
- mid=1 (0): swap(arr[1], arr[1]) -> low=2, mid=2
- mid=2 (1): mid=3
- mid=3 (2): swap(arr[3], arr[3]) -> high=2
mid > high -> Terminated.
Sorted: [0, 0, 1, 2, 2].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Strictly single pass through the array.
- Space Complexity : O(1) - In-place manipulation.''*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void sort012(vector<int>& arr) {
        int low = 0, mid = 0, high = arr.size() - 1;

        while (mid <= high) {
            if (arr[mid] == 0) {
                swap(arr[low], arr[mid]);
                low++;
                mid++;
            } else if (arr[mid] == 1) {
                mid++;
            } else {
                swap(arr[mid], arr[high]);
                high--;
            }
        }
    }
};

int main() {
    Solution sol;
    vector<int> arr = {0, 2, 1, 2, 0};
    sol.sort012(arr);
    cout << "Sorted: ";
    for (int x : arr) cout << x << " "; // 0 0 1 2 2
    cout << endl;
    return 0;
}