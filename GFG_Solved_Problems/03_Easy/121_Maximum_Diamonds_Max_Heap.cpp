/*
=============================================================================================
Problem Name   : Maximum Diamonds
GFG Problem ID : 700444 (Slug: max-diamonds)
Category       : Easy (Heaps / Priority Queue / Greedy)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko `N` bags diye gaye hain jahan `A[i]` represent karta hai ki i-th bag mein kitne diamonds hain.
Aapke paas `K` minutes hain.
Har minute aap kisi ek bag ko pick kar sakte hain:
- Us bag ke saare diamonds aap collect kar lenge.
- Bag mein turant `floor(diamonds / 2)` diamonds wapas replenish ho jayenge!
K minutes mein aap MAXIMUM TOTAL DIAMONDS kitne collect kar sakte hain?

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Linear Scan on Array in Every Minute - O(K * N) Time)
- Logic:
  * Har minute array ko scan karke maximum element dhoondho.
  * Diamonds add karo, bag ko `bag / 2` karo.
- Bottleneck:
  * K aur N up to 10^5 ho sakte hain. O(K * N) = 10^10 operations -> TLE!

Approach 2: Optimal Approach (Max-Heap Priority Queue - O(N + K log N) Time, O(N) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Greedy Strategy: Har minute sabse zyada diamonds wale bag ko hi pick karna chahiye!
  * `std::priority_queue<int>` maximum element ko O(1) time mein top par rakhta hai aur update/removal O(log N) mein karta hai.
- Algorithm:
  1. Saare bags ko max-heap mein daalo (Heapify in O(N)).
  2. K baar loop chalao:
     - Top element pop karo: `maxD = pq.top(); pq.pop();`
     - `totalDiamonds += maxD;`
     - Halved diamonds ko wapas heap mein push karo: `pq.push(maxD / 2);`
  3. Return `totalDiamonds`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `priority_queue<int> pq(A, A + N);`:
   - Array se direct O(N) constructor initialization (Bottom-up Heapify).
2. `long long` for result accumulator to prevent integer overflow.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
A = [2, 1, 7, 4, 2], K = 3
Heap: [7, 4, 2, 2, 1]
- Minute 1: Pick 7. total = 7. Push 7/2 = 3. Heap: [4, 3, 2, 2, 1]
- Minute 2: Pick 4. total = 7 + 4 = 11. Push 4/2 = 2. Heap: [3, 2, 2, 2, 1]
- Minute 3: Pick 3. total = 11 + 3 = 14. Push 3/2 = 1.
Result = 14 diamonds!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(K * N), Space: O(1) (TLE)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N + K log N) - O(N) heapify + K heap push/pop operations.
  * Space Complexity : O(N) - Storage for max-heap.''*/

#include <iostream>
#include <queue>
using namespace std;

class Solution {
public:
    long long maxDiamonds(int A[], int N, int K) {
        priority_queue<int> maxH(A, A + N);
        long long total = 0;

        while (K-- && !maxH.empty()) {
            int top = maxH.top();
            maxH.pop();

            total += top;
            maxH.push(top / 2);
        }

        return total;
    }
};

int main() {
    Solution solver;
    int A[] = {2, 1, 7, 4, 2};
    int n = sizeof(A) / sizeof(A[0]);
    int k = 3;
    cout << "Max diamonds collected: " << solver.maxDiamonds(A, n, k) << endl; // 7 + 4 + 3 = 14
    return 0;
}