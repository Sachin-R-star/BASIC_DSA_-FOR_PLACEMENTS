/*
=============================================================================================
Problem Name : Kth Smallest Number in Multiplication Table
GFG Problem ID : 709245 (Slug: kth-smallest-number-in-multiplication-table)
Category : Hard (Binary Search on Answer / Matrix Counting)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Ek m * n size ki multiplication table hai jisme cell (i, j) ki value i * j hoti hai
(1-based indexing, where 1 <= i <= m and 1 <= j <= n).
Aapko is poori multiplication table ka K-th SMALLEST number find karna hai.

---------------------------------------------------------------------------------------------
2. INTUITION & BINARY SEARCH ON ANSWER (O(M log(M * N)))
---------------------------------------------------------------------------------------------
- Search Space: Answer hamesha 1 se m * n ke beech hi hoga!
  `low = 1`, `high = m * n`.
- Feasibility Function `countLessOrEqual(mid)`:
  Table mein kitne numbers hain jo <= mid hain?
  * Row i ke elements hain: i * 1, i * 2, ..., i * n.
  * Row i mein <= mid elements ki count hoti hai: min(mid / i, n).
  * Total count = sum(min(mid / i, n)) for i = 1 to m in O(m) time!
- Binary Search Logic:
  * If `count >= k`: `ans = mid; high = mid - 1;`
  * Else: `low = mid + 1;`
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Binary Search on Answer Space:
   - int low = 1, high = m * n;
   - Jab target array explicit memory mein store nahi ho sakta (M*N up to 9*10^8), toh answer range par binary search lagate hain.
2. Helper Counting Function:
   - Har row i mein min(n, mid / i) elements hote hain jo <= mid hain. O(M) time mein count calculate ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: m = 3, n = 3, k = 5
Multiplication Table values:
Row 1: 1, 2, 3
Row 2: 2, 4, 6
Row 3: 3, 6, 9
Sorted values: [1, 2, 2, 3, 3, 4, 6, 6, 9], 5th smallest = 3.
- low = 1, high = 9
- mid = 5: count elements <= 5:
  * Row 1: min(3, 5/1) = 3 (1, 2, 3)
  * Row 2: min(3, 5/2) = 2 (2, 4)
  * Row 3: min(3, 5/3) = 1 (3)
  Total count = 3 + 2 + 1 = 6 (>= 5) -> ans = 5, high = 4.
- mid = 2: count = 2 + 1 + 0 = 3 (< 5) -> low = 3.
- mid = 3: count = 3 + 1 + 1 = 5 (>= 5) -> ans = 3, high = 2.
Loop ends. Result = 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(M * log(M * N)) - Binary search runs in O(log(M * N)) iterations, each taking O(M) count time.
- Space Complexity : O(1) - Koi extra memory ya matrix allocate nahi hota.
*/

#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
private:
    int countLE(int mid, int m, int n) {
        int count = 0;
        for (int i = 1; i <= m; i++) {
            count += min(mid / i, n);
        }
        return count;
    }

public:
    int KthSmallest(int m, int n, int k) {
        int low = 1;
        int high = m * n;
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (countLE(mid, m, n) >= k) {
                ans = mid;
                high = mid - 1; // Try finding smaller value
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};

int main() {
    Solution sol;
    cout << "Kth Smallest (m=3, n=3, k=5): " << sol.KthSmallest(3, 3, 5) << " (Expected: 3)" << endl;
    return 0;
}