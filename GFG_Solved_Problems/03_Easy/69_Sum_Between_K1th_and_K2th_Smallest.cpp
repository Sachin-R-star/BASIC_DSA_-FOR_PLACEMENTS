/*
=============================================================================================
Problem Name   : Sum of Elements Between k1'th and k2'th Smallest Elements
GFG Problem ID : 700156 (Slug: sum-of-elements-between-k1th-and-k2th-smallest-elements3133)
Category       : Easy (Heaps / Sorting / Arrays)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array `A[]` aur do integers `K1` aur `K2` (jahan K1 < K2) diye gaye hain.
Array ke `K1`-th smallest element aur `K2`-th smallest element ke BEECH mein aane wale
saare elements ka SUM find karo (K1-th aur K2-th elements khud sum mein include nahi honge).

Example:
- Input  : A[] = [20, 8, 22, 4, 12, 10, 14], K1 = 3, K2 = 6
  Sorted : [4, 8, 10, 12, 14, 20, 22]
  K1-th (3rd) smallest = 10, K2-th (6th) smallest = 20
  Between elements: 12 + 14 = 26 -> Output : 26

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Sorting Approach (O(N log N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Logic:
  * Array ko ascending order mein sort karo: `sort(A, A + N)`.
  * Index of K1-th smallest = `K1 - 1`.
  * Index of K2-th smallest = `K2 - 1`.
  * Loop chalao index `K1` se `K2 - 2` tak aur sum calculate karo:
    `for (int i = K1; i < K2 - 1; i++) sum += A[i];`
  * Return `sum`.

Approach 2: Max-Heap Approach (O(N log K2) Time, O(K2) Space)
- Agar N bohot bada ho aur K2 chota ho, toh Max-Heap use karke K1-th aur K2-th smallest elements O(N log K2) mein nikale ja sakte hain.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()` from `<algorithm>`: O(N log N) introsort.
2. `long long sum = 0`: Accumulator preventing 32-bit integer overflow.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
A = [20, 8, 22, 4, 12, 10, 14], K1 = 3, K2 = 6
Sorted A = [4, 8, 10, 12, 14, 20, 22]
- 3rd smallest (index 2) = 10
- 6th smallest (index 5) = 20
- Elements strictly between: index 3 (12) and index 4 (14).
- sum = 12 + 14 = 26.
Output = 26.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N) due to sorting.
- Space Complexity : O(1) auxiliary space.''*/

#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    long long sumBetweenTwoKth(long long A[], long long N, long long K1, long long K2) {
        sort(A, A + N);
        long long sum = 0;

        for (long long i = K1; i < K2 - 1; i++) {
            sum += A[i];
        }

        return sum;
    }
};

int main() {
    Solution solver;
    long long A[] = {20, 8, 22, 4, 12, 10, 14};
    long long n = sizeof(A) / sizeof(A[0]);
    // Sorted: 4, 8, 10, 12, 14, 20, 22
    // K1=3 (10), K2=6 (20) -> Between elements: 12, 14 -> Sum = 26
    cout << "Sum between 3rd and 6th smallest: " << solver.sumBetweenTwoKth(A, n, 3, 6) << endl;
    return 0;
}