/*
=============================================================================================
Problem Name   : K Sized Subarray Maximum (Sliding Window Maximum)
GFG Problem ID : 700192 (Slug: maximum-of-all-subarrays-of-size-k3101)
Category       : Medium (Sliding Window / Monotonic Deque / Arrays)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array aur ek integer `k` diya gaya hai.
Har contiguous subarray of size `k` ka MAXIMUM ELEMENT find karo aur result array return karo.

Examples:
- Input  : arr[] = [1, 2, 3, 1, 4, 5, 2, 3, 6], k = 3
  Output : [3, 3, 4, 5, 5, 5, 6]

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Monotonic Decreasing Deque (O(N) Optimal):
- `std::deque<int>` mein element ke INDICES store karenge strictly decreasing order of values mein!
- For each index `i`:
  1. Remove Out of Bound: Agar `dq.front() <= i - k`, front element window se bahar nikal chuka hai -> `dq.pop_front()`.
  2. Maintain Monotonicity: Jab tak deque khali nahi hai aur `arr[dq.back()] <= arr[i]`, back elements pop karo -> `dq.pop_back()`.
     (Agar koi naya element purane element se bada hai, toh purana element kabhi maximum nahi ban sakta).
  3. Push Current: `dq.push_back(i)`.
  4. Record Result: Jab `i >= k - 1`, window complete ho chuki hai, toh `dq.front()` current window ka maximum hota hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::deque<int> dq;` - Double ended queue allowing O(1) push and pop from both ends.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 3, -1, -3, 5], k = 3
- i=0 (1) : dq=[0]
- i=1 (3) : 3 > 1 -> pop 0 -> dq=[1]
- i=2 (-1): -1 < 3 -> dq=[1, 2] -> Window 1 [1, 3, -1] max = arr[dq.front()] = arr[1] = 3.
- i=3 (-3): dq=[1, 2, 3] -> Window 2 [3, -1, -3] max = arr[1] = 3.
- i=4 (5) : pop out of bound (1 <= 4-3). 5 > -3, 5 > -1 -> dq=[4] -> Window 3 [-1, -3, 5] max = arr[4] = 5.
Results: [3, 3, 5].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har element deque mein at most ek baar push aur ek baar pop hota hai.
- Space Complexity : O(K) - Deque holds at most K indices at any time.''*/

#include <iostream>
#include <vector>
#include <deque>
using namespace std;

class Solution {
public:
    vector<int> max_of_subarrays(int *arr, int n, int k) {
        deque<int> dq; // Stores indices of elements in monotonic decreasing order
        vector<int> res;

        for (int i = 0; i < n; i++) {
            // Remove elements out of current window
            if (!dq.empty() && dq.front() == i - k) {
                dq.pop_front();
            }

            // Remove smaller elements from back
            while (!dq.empty() && arr[dq.back()] <= arr[i]) {
                dq.pop_back();
            }

            dq.push_back(i);

            // First window completes at index k - 1
            if (i >= k - 1) {
                res.push_back(arr[dq.front()]);
            }
        }
        return res;
    }
};

int main() {
    Solution sol;
    int arr[] = {1, 3, -1, -3, 5, 3, 6, 7};
    auto ans = sol.max_of_subarrays(arr, 8, 3);
    cout << "Sliding Window Max: ";
    for (int x : ans) cout << x << " "; // 3 3 5 5 6 7
    cout << endl;
    return 0;
}