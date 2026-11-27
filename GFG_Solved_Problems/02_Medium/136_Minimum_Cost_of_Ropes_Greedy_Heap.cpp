/*
=============================================================================================
Problem Name   : Minimum Cost of Ropes
GFG Problem ID : 700348 (Slug: minimum-cost-of-ropes-1587115620)
Category       : Medium (Greedy / Min-Heap / Huffman Coding Pattern)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko N ropes di gayi hain jahan har rope ki length `arr[i]` hai.
Aapko in saari ropes ko connect karke ek single rope banani hai.
Do ropes of lengths X aur Y ko connect karne ki cost `X + Y` hoti hai.
Saari ropes ko connect karne ki MINIMUM TOTAL COST find karo.

Examples:
- Input  : arr[] = [4, 3, 2, 6]
  Output : 29  (Connect 2 & 3 -> 5 (cost 5), Connect 4 & 5 -> 9 (cost 14), Connect 6 & 9 -> 15 (total cost 29))

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Greedy Min-Heap Strategy:
- Intuition: Jo ropes pehle connect hongi, unki length aage aane wale connections mein BAR-BAR ADD hogi!
- Isliye sabse choti ropes ko pehle connect karna chahiye taaki unka contribution total cost mein minimize ho!
- Algorithm:
  1. Saari rope lengths ko ek Min-Heap mein daalo.
  2. Jab tak heap mein 1 se zyada ropes hain:
     * Do smallest ropes pop karo: `first` and `second`.
     * Unhe combine karo: `cost = first + second`.
     * `totalCost += cost`.
     * Combined rope ko wapas heap mein push karo: `pq.push(cost)`.
  3. Return `totalCost`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Min-Heap Priority Queue:
   - `priority_queue<long long, vector<long long>, greater<long long>> pq(arr, arr + n);`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [4, 3, 2, 6]
Heap: [2, 3, 4, 6]
- Step 1: Pop 2 and 3. Combined = 5. totalCost = 5. Heap: [4, 5, 6]
- Step 2: Pop 4 and 5. Combined = 9. totalCost = 5 + 9 = 14. Heap: [6, 9]
- Step 3: Pop 6 and 9. Combined = 15. totalCost = 14 + 15 = 29. Heap: [15]
Heap has 1 element -> Stop. Output = 29.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N) - N - 1 combine operations, each heap push/pop takes O(log N).
- Space Complexity : O(N) - Storage for min-heap.''*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    long long minCost(long long arr[], long long n) {
        priority_queue<long long, vector<long long>, greater<long long>> minHeap(arr, arr + n);
        long long totalCost = 0;

        while (minHeap.size() > 1) {
            long long first = minHeap.top(); minHeap.pop();
            long long second = minHeap.top(); minHeap.pop();

            long long cost = first + second;
            totalCost += cost;
            minHeap.push(cost);
        }
        return totalCost;
    }
};

int main() {
    Solution sol;
    long long arr[] = {4, 3, 2, 6};
    cout << "Min Cost to Connect Ropes: " << sol.minCost(arr, 4) << " (Expected: 29)" << endl;
    return 0;
}