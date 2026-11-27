/*
=============================================================================================
Problem Name : Binary Search
GFG Problem ID : 701218 (Slug: who-will-win-1587115621)
Category : Basic (Searching / Divide & Conquer)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek sorted array 'arr' di gayi hai (increasing order mein) of size 'n', aur ek target
element 'k' diya gaya hai.
Aapko check karna hai ki kya element 'k' array ke andar present hai ya nahi (ya uska index return karo).
Agar present hai toh uska index (ya 1) return karo, agar nahi hai toh -1 return karo.

Example:
- Input : arr[] = [1, 2, 3, 4, 5, 6], k = 4
- Output : 3 (0-based index of 4)

- Input : arr[] = [11, 22, 33, 44, 55], k = 445
- Output : -1 (Element present nahi hai)

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH (Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Linear Search vs Binary Search:
- Linear Search: Har ek element ko shuruat se aakhir tak check karo -> Time Complexity: O(N).
  Lekin array already SORTED hai! Sorted property ka faayda uthana chahiye.

Binary Search (Divide & Conquer Intuition):
- Array sorted hai, iska matlab agar hum middle element (`mid`) check karein:
  1. Agar `arr[mid] == k`: Humein element mil gaya, return `mid`.
  2. Agar `arr[mid] > k`: Target element chota hai, iska matlab wo pakka middle ke left side
     hi ho sakta hai! Right side ke saare elements aur bhi bade honge, unhe search karne ki
     zaroorat hi nahi hai. Toh `high = mid - 1`.
  3. Agar `arr[mid] < k`: Target element bada hai, iska matlab wo middle ke right side hi hoga!
     Left side discard kar do -> `low = mid + 1`.
- Har step par search space AADHA (half) ho jata hai: N -> N/2 -> N/4 -> ... -> 1.
- Isliye time complexity O(log N) ho jaati hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Integer Overflow Prevention in Mid Calculation:
   - Aksar log likhte hain: `mid = (low + high) / 2;`
   - Agar `low` aur `high` dono 2 * 10^9 ke kareeb hain, toh `low + high` integer limit
     (2^31-1 ~= 2.14 * 10^9) ko cross kar jayega aur negative overflow ho jayega!
   - BEST PRACTICE FORMULA:
     `int mid = low + (high - low) / 2;`
     Ye mathematically same hai lekin overflow kabhi nahi hone deta.
2. `vector<int>& arr`: Pass-by-reference se array ki memory copy hone se bachti hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Array: [1, 3, 7, 9, 11, 15, 20], Target k = 9
low = 0, high = 6

Iteration 1:
- mid = 0 + (6 - 0) / 2 = 3
- arr[3] = 9
- arr[3] == 9 (Match found!)
- Turant return index 3!
=============================================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    // Function to perform Binary Search on a sorted array
    int binarySearch(const vector<int>& arr, int k) {
        int low = 0; // Search space ka starting index
        int high = arr.size() - 1; // Search space ka ending index

        // Jab tak search space valid hai
        while (low <= high) {
            // Safe mid calculation to prevent integer overflow
            int mid = low + (high - low) / 2;

            // Case 1: Target element mil gaya
            if (arr[mid] == k) {
                return mid; // Found at index mid
            }
            // Case 2: Target chota hai -> Left half mein search karo
            else if (arr[mid] > k) {
                high = mid - 1; // Right half discard ho gaya
            }
            // Case 3: Target bada hai -> Right half mein search karo
            else {
                low = mid + 1; // Left half discard ho gaya
            }
        }

        // Agar poora loop chal gaya aur element nahi mila
        return -1;
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(log2 N)
  Har step mein search range aadhi (half) ho jaati hai.
  N -> N/2 -> N/4 -> ... -> 1
  Worst case mein maximum log2(N) comparisons hote hain.
  Example: N = 10^6 ke liye sirf ~20 comparisons lagte hain!

- Space Complexity: O(1) [Auxiliary Space]
  Iterative approach mein sirf constant variables (`low`, `high`, `mid`) use hue hain.
  No recursion stack, no extra array -> O(1) Memory!
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;

    vector<int> arr = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int target1 = 23;
    int target2 = 50;

    int idx1 = sol.binarySearch(arr, target1);
    cout << "Search for " << target1 << ": " 
         << (idx1 != -1 ? "Found at index " + to_string(idx1) : "Not Found") << endl;

    int idx2 = sol.binarySearch(arr, target2);
    cout << "Search for " << target2 << ": " 
         << (idx2 != -1 ? "Found at index " + to_string(idx2) : "Not Found") << endl;

    return 0;
}