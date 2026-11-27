/*
=============================================================================================
Problem Name   : Count Inversions
GFG Problem ID : 700196 (Slug: inversion-of-array-1587115620)
Category       : Medium (Sorting / Divide & Conquer / Merge Sort Variation)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array di gayi hai. INVERSION COUNT calculate karo.
Inversion count batata hai ki array sorted hone se kitni door hai.
Ek pair `(arr[i], arr[j])` inversion form karta hai agar:
`i < j` aur `arr[i] > arr[j]`.

Examples:
- Input  : arr[] = [2, 4, 1, 3, 5]
  Output : 3  (Pairs: (2, 1), (4, 1), (4, 3))

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Enhanced Merge Sort:
- Divide & Conquer approach:
  * Inversions in left half + Inversions in right half + Split inversions during merge!
- Split Inversion Magic:
  * Jab hum do sorted halves `[low...mid]` aur `[mid+1...high]` ko merge kar rahe hote hain:
  * Agar `arr[left] > arr[right]`:
    Kyunki left subarray already sorted hai, iska matlab `arr[left]` se lekar `arr[mid]` tak ke
    SAARE elements `arr[right]` se bade honge!
    Count increase: `inversions += (mid - left + 1)` in O(1) time!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Return Type `long long`:
   - Inversion count worst case mein `N * (N - 1) / 2` ho sakta hai (up to 10^10 for N = 10^5), so `long long` is mandatory.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Left = [2, 4], Right = [1, 3], mid = 1
- Compare 2 and 1: 2 > 1 -> Inversions += (mid - left + 1) = (1 - 0 + 1) = 2 (Pairs: (2,1), (4,1)). Pick 1.
- Compare 2 and 3: 2 < 3 -> Pick 2.
- Compare 4 and 3: 4 > 3 -> Inversions += (1 - 1 + 1) = 1 (Pair: (4,3)). Pick 3.
- Pick 4.
Total Split Inversions = 2 + 1 = 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N) - Standard merge sort time.
- Space Complexity : O(N) - Temporary buffer for merging.''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
    long long mergeAndCount(long long arr[], int l, int m, int r) {
        vector<long long> temp;
        int left = l, right = m + 1;
        long long inv = 0;

        while (left <= m && right <= r) {
            if (arr[left] <= arr[right]) {
                temp.push_back(arr[left++]);
            } else {
                temp.push_back(arr[right++]);
                inv += (m - left + 1); // Crucial step!
            }
        }

        while (left <= m) temp.push_back(arr[left++]);
        while (right <= r) temp.push_back(arr[right++]);

        for (int i = l; i <= r; i++) arr[i] = temp[i - l];
        return inv;
    }

    long long mergeSortAndCount(long long arr[], int l, int r) {
        long long inv = 0;
        if (l < r) {
            int mid = l + (r - l) / 2;
            inv += mergeSortAndCount(arr, l, mid);
            inv += mergeSortAndCount(arr, mid + 1, r);
            inv += mergeAndCount(arr, l, mid, r);
        }
        return inv;
    }

public:
    long long int inversionCount(long long arr[], int n) {
        return mergeSortAndCount(arr, 0, n - 1);
    }
};

int main() {
    Solution sol;
    long long arr[] = {2, 4, 1, 3, 5};
    cout << "Inversion Count: " << sol.inversionCount(arr, 5) << " (Expected: 3)" << endl;
    return 0;
}