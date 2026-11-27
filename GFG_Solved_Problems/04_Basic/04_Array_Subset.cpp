/*
=============================================================================================
Problem Name : Array Subset of another array
GFG Problem ID : 703365 (Slug: array-subset-of-another-array2317)
Category : Basic (Hashing / Frequency Map / Arrays)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do arrays di gayi hain: `a1[]` of size `n` aur `a2[]` of size `m`.
Aapko check karna hai ki kya `a2[]`, `a1[]` ka ek subset hai ya nahi.
Subset ka matlab: `a2` ke saare elements `a1` ke andar present hone chahiye, aur agar koi element
`a2` mein multiple times aata hai (e.g. do baar 3), toh wo `a1` mein bhi kam se kam utni hi baar
aana chahiye!

Example 1:
- a1[] = [11, 7, 1, 13, 21, 3, 7, 3]
- a2[] = [11, 3, 7, 1, 7]
- Output: "Yes" (Kyunki 11, 3, 1 ek-ek baar hain, aur 7 do baar dono arrays mein hai)

Example 2:
- a1[] = [1, 2, 3, 4, 4, 5, 6]
- a2[] = [1, 2, 4]
- Output: "Yes"

Example 3:
- a1[] = [10, 5, 2, 23, 19]
- a2[] = [19, 5, 3]
- Output: "No" (3 array a1 mein nahi hai)

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH (Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Approach 1 (Brute Force - Nested Loops):
- `a2` ke har element ke liye `a1` mein linear search karo. Agar mil jaye, toh duplicate handling
  ke liye usko mark karo (visited).
- Time Complexity: O(N * M) -> Bohot slow hoga agar N, M = 10^5 ho.

Approach 2 (Sorting + Two Pointers):
- Dono arrays ko sort karo: O(N log N + M log M).
- Two pointers se compare karo. Par ye original array ka order change kar deta hai.

Approach 3 (Frequency Map / Hashing - Optimal):
- Ek Hash Map (C++ mein `unordered_map<int, int>`) use karo.
- Step 1: `a1` ke saare elements ki frequency map mein store kar lo.
- Step 2: Ab `a2` ke har element ko check karo:
  * Agar wo element map mein exist hi nahi karta YA uski frequency 0 hai:
    iska matlab `a1` ke paas wo element required count mein nahi hai! Direct return "No".
  * Agar exist karta hai (frequency > 0):
    Uski frequency ek kam kar do (`freq[elem]--`), kyunki ek copy consume ho gayi.
- Step 3: Agar `a2` ke saare elements successfully verify ho gaye, return "Yes".

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_map<int, int>`:
   - Hash table implementation jo average case mein O(1) lookup aur insertion provide karti hai.
2. Range-based for loop (`for (int x : a1)`):
   - C++11 feature jo container ke har element ko easily iterate karne deta hai cleaner syntax ke saath.
3. Map auto-insertion caveat:
   - `freq[x]` access karne par agar key nahi hoti toh wo key value 0 ke saath insert ho jaati hai.
   - Safe lookup ke liye `freq.find(x) != freq.end()` ya direct check `if (freq[x] <= 0)` use kar sakte hain.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a1 = [1, 2, 3, 2, 5], a2 = [2, 2, 5]

Map creation from a1:
freq = {1:1, 2:2, 3:1, 5:1}

Checking a2:
1. element = 2: freq[2] is 2 (>0) -> Valid! freq[2] becomes 1.
2. element = 2: freq[2] is 1 (>0) -> Valid! freq[2] becomes 0.
3. element = 5: freq[5] is 1 (>0) -> Valid! freq[5] becomes 0.
All elements of a2 processed successfully.
Result: "Yes".
=============================================================================================
*/

#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>
using namespace std;

class Solution {
public:
    // Function to check if a2 is a subset of a1
    string isSubset(const vector<int>& a1, const vector<int>& a2) {
        // Step 1: a1 ke elements ki frequency store karne ke liye hash map
        unordered_map<int, int> freq;

        // a1 ke har element ki frequency count karo
        for (int num : a1) {
            freq[num]++;
        }

        // Step 2: a2 ke har element ko verify karo
        for (int num : a2) {
            // Agar number hash map mein nahi mila YA uski available frequency 0 hai
            if (freq.find(num) == freq.end() || freq[num] == 0) {
                return "No"; // a2 ka ye element a1 mein sufficient amount mein nahi hai
            }

            // Element mil gaya, toh ek count consume kar lo
            freq[num]--;
        }

        // Agar a2 ke saare elements match ho gaye
        return "Yes";
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(N + M)
  * a1 array ko traverse karke map build karna: O(N)
  * a2 array ke har element ko map mein lookup karna: O(M) * O(1) average lookup
  * Total Time = O(N + M), jo ki linear time hai.

- Space Complexity: O(N)
  * Maximum N unique elements hash map mein store honge.
  * Worst case Auxiliary Space = O(N).
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;

    vector<int> a1 = {11, 7, 1, 13, 21, 3, 7, 3};
    vector<int> a2 = {11, 3, 7, 1, 7};
    cout << "Test 1: " << sol.isSubset(a1, a2) << " (Expected: Yes)" << endl;

    vector<int> b1 = {1, 2, 3, 4, 5};
    vector<int> b2 = {1, 2, 6};
    cout << "Test 2: " << sol.isSubset(b1, b2) << " (Expected: No)" << endl;

    return 0;
}