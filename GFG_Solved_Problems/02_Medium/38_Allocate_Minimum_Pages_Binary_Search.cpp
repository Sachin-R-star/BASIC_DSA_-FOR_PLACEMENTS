/*
=============================================================================================
Problem Name   : 38 Allocate Minimum Pages Binary Search
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Allocate `n` books to `m` students such that maximum pages allocated to any student is minimized. Books must be allocated contiguously.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Binary Search on Answer (Pages Allocation):
- Search space: `low = max(arr)` (at least largest book), `high = sum(arr)` (all books to 1 student).
- Feasibility `isPossible(mid)`: greedily allocate books. If student count > m, invalid.
- If valid: `ans = mid; high = mid - 1;`
- Else: `low = mid + 1;`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Monotonic predicate function.
2. Binary search on allocation limit.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [12, 34, 67, 90], m = 2 -> Min max pages = 113.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N * log(sum - max))
Space Complexity: O(1)
*/

#include <iostream>
#include <numeric>
#include <algorithm>
using namespace std;

class Solution {
private:
    bool isPossible(int arr[], int n, int m, long long maxPages) {
        int students = 1;
        long long currentSum = 0;

        for (int i = 0; i < n; i++) {
            if (currentSum + arr[i] > maxPages) {
                students++;
                currentSum = arr[i];
                if (students > m) return false;
            } else {
                currentSum += arr[i];
            }
        }
        return true;
    }

public:
    long long findPages(int n, int arr[], int m) {
        if (m > n) return -1;

        long long low = *max_element(arr, arr + n);
        long long high = 0;
        for (int i = 0; i < n; i++) high += arr[i];

        long long ans = high;
        while (low <= high) {
            long long mid = low + (high - low) / 2;

            if (isPossible(arr, n, m, mid)) {
                ans = mid;
                high = mid - 1; // Try minimizing
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};

int main() {
    Solution sol;
    int arr[] = {12, 34, 67, 90};
    cout << "Allocated Minimum Pages: " << sol.findPages(4, arr, 2) << " (Expected: 113)" << endl;
    return 0;
}