/*
=============================================================================================
Problem Name   : Majority Element
GFG Problem ID : 700140 (Slug: majority-element-1587115620)
Category       : Medium (Arrays / Boyer-Moore Voting Algorithm)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array di gayi hai. Aapko wo element find karna hai jo array mein STRICTLY
MORE THAN floor(N / 2) times appear hota hai.
Agar aisa koi element exist nahi karta, toh -1 return karo.

Examples:
- Input  : a[] = [3, 1, 3, 3, 2], N = 5
  Output : 3  (3 appears 3 times, which is > 5 / 2 = 2)
- Input  : a[] = [1, 2, 3], N = 3
  Output : -1 (Koi bhi element > 1.5 baar nahi aaya)

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Boyer-Moore's Voting Algorithm (Optimal O(N) Time, O(1) Space):
- Intuition: Agar majority element exist karta hai (> N / 2), toh agar hum distinct pairs ko aapas mein "cancel out" kar dein, toh majority element ke instances hamesha bachenge!
- Phase 1 (Find Potential Candidate):
  * Maintain `candidate` and `count = 0`.
  * For each element x:
    - If `count == 0`: `candidate = x`, `count = 1`.
    - Else if `x == candidate`: `count++`.
    - Else: `count--` (Different element cancels out candidate).
- Phase 2 (Verification Pass):
  * Moore's algorithm candidate guarantee karta hai ONLY IF majority element exists.
  * Array ko dubara traverse karke candidate ka exact count nikalo.
  * Agar `actualCount > N / 2`, return candidate, else return -1.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Array Traversal & O(1) Space:
   - Kisi hash map (O(N) space) ya sorting (O(N log N) time) ki zaroorat nahi padti.
2. Two-Pass Structure:
   - First pass candidate dhundta hai, second pass strictly verify karta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: a = [3, 1, 3, 3, 2], N = 5
- i = 0: a[0]=3, count=0 -> candidate=3, count=1
- i = 1: a[1]=1 != 3 -> count = 0 (1 cancelled 3)
- i = 2: a[2]=3, count=0 -> candidate=3, count=1
- i = 3: a[3]=3 == 3 -> count = 2
- i = 4: a[4]=2 != 3 -> count = 1
Candidate = 3.
Verification pass: count of 3 is 3. 3 > 5 / 2 (2) -> True. Output: 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Exactly two linear passes over the array.
- Space Complexity : O(1) - Auxiliary space is strictly constant.''*/

#include <iostream>
using namespace std;

class Solution {
public:
    int majorityElement(int a[], int size) {
        int candidate = -1, count = 0;

        // Phase 1: Find candidate
        for (int i = 0; i < size; i++) {
            if (count == 0) {
                candidate = a[i];
                count = 1;
            } else if (a[i] == candidate) {
                count++;
            } else {
                count--;
            }
        }

        // Phase 2: Verify candidate
        int freq = 0;
        for (int i = 0; i < size; i++) {
            if (a[i] == candidate) freq++;
        }

        if (freq > size / 2) return candidate;
        return -1;
    }
};

int main() {
    Solution sol;
    int a[] = {3, 1, 3, 3, 2};
    cout << "Majority Element: " << sol.majorityElement(a, 5) << " (Expected: 3)" << endl;
    return 0;
}