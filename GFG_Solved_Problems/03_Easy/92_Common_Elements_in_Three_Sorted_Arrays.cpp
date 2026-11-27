/*
=============================================================================================
Problem Name   : Common Elements in Three Sorted Arrays
GFG Problem ID : 700162 (Slug: common-elements1132)
Category       : Easy (Arrays / Three Pointers / Sorted Search)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko teen already SORTED arrays `A[]`, `B[]`, aur `C[]` di gayi hain.
Aapko wo sabhi elements find karne hain jo TEENO ARRAYS mein COMMON hain.
Duplicates avoid karne hain (result mein har common element sirf ek baar aana chahiye).

Example:
- Input  : A = [1, 5, 10, 20, 40, 80], B = [6, 7, 20, 80, 100], C = [3, 4, 15, 20, 30, 70, 80, 120]
- Output : [20, 80]

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Hash Sets - O(N1 + N2 + N3) Time, O(N1 + N2) Space)
- Logic: Teen sets banao aur intersection nikalo. Extra space waste hoti hai.

Approach 2: Optimal Approach (Three Pointers Traversal - O(N1 + N2 + N3) Time, O(1) Auxiliary Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Kyunki teeno arrays ALREADY SORTED hain, hum teen pointers maintain kar sakte hain: `i = 0, j = 0, k = 0`.
  * If `A[i] == B[j] && B[j] == C[k]`:
    - Teeno match ho gaye! Result mein add karo: `ans.push_back(A[i]);`
    - Duplicate skip karo aur teeno pointers ko aage badhao: `i++; j++; k++;`
  * Else:
    - Jo pointer sabse choti value par khada hai, sirf use aage badhao (kyunki sorted order mein chota element aage badhkar hi bado ke barabar pahunch sakta hai!):
      * If `A[i] < B[j]`: `i++;`
      * Else if `B[j] < C[k]`: `j++;`
      * Else: `k++;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Duplicate Elimination Loop:
   `while (i < n1 && A[i] == lastAdded) i++;` ensures distinct elements.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
A = [1, 5, 10, 20], B = [5, 20], C = [5, 20]
i=0, j=0, k=0
- A[0]=1, B[0]=5, C[0]=5: A[0] is smallest -> i = 1
- A[1]=5, B[0]=5, C[0]=5: All three match! -> add 5 to ans. i=2, j=1, k=1
- A[2]=10, B[1]=20, C[1]=20: A[2] is smallest -> i = 3
- A[3]=20, B[1]=20, C[1]=20: All three match! -> add 20 to ans.
Result: [5, 20].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N1 + N2 + N3), Space: O(N1 + N2)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N1 + N2 + N3) - Single pass through all three arrays.
  * Space Complexity : O(1) - Pointers traversal without extra memory.''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> commonElements(int A[], int B[], int C[], int n1, int n2, int n3) {
        int i = 0, j = 0, k = 0;
        vector<int> res;

        while (i < n1 && j < n2 && k < n3) {
            if (A[i] == B[j] && B[j] == C[k]) {
                if (res.empty() || res.back() != A[i]) {
                    res.push_back(A[i]);
                }
                i++; j++; k++;
            } else if (A[i] < B[j]) {
                i++;
            } else if (B[j] < C[k]) {
                j++;
            } else {
                k++;
            }
        }

        return res;
    }
};

int main() {
    Solution solver;
    int A[] = {1, 5, 10, 20, 40, 80};
    int B[] = {6, 7, 20, 80, 100};
    int C[] = {3, 4, 15, 20, 30, 70, 80, 120};
    auto res = solver.commonElements(A, B, C, 6, 5, 8);
    cout << "Common elements: ";
    for (int x : res) cout << x << " "; // 20 80
    cout << endl;
    return 0;
}