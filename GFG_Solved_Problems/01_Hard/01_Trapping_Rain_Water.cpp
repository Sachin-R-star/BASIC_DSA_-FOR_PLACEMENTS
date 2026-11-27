/*
=============================================================================================
Problem Name : Trapping Rain Water
GFG Problem ID : 701211 (Slug: trapping-rain-water-1587115621)
Category : Hard (Arrays / Two Pointers / Dynamic Programming / Prefix-Suffix)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek array `arr` of size `N` di gayi hai jisme elevation map (har block ki height) di hai.
Har bar ki width 1 unit hai. Baarish hone ke baad ye bars aapas mein kitna paani trap (hold)
kar sakti hain, wo total trapped water calculate karna hai.

Example:
- Input : arr[] = [3, 0, 0, 2, 0, 4]
- Output : 10 units of water trapped.

---------------------------------------------------------------------------------------------
2. INTUITION & THREE APPROACHES (Brute Force se 2-Pointer Optimal Tak)
---------------------------------------------------------------------------------------------
Fundamental Rule of Water Trapping:
Kisi bhi specific index `i` par kitna paani khada ho sakta hai?
`Water at i = min(max_height_to_the_left, max_height_to_the_right) - height[i]`
(Agar ye value positive hai toh paani rukega, agar <= 0 hai toh paani beh jayega).

Approach 1 (Brute Force):
- Har index `i` ke liye left mein sabse bada bar dhoondo aur right mein sabse bada bar dhoondo.
- Time: O(N^2), Space: O(1). Slow!

Approach 2 (Prefix Max & Suffix Max Arrays - DP):
- `leftMax[i]` array precompute karo: O(N) time & O(N) space.
- `rightMax[i]` array precompute karo: O(N) time & O(N) space.
- Time: O(N), Space: O(N).

Approach 3 (Optimal Two-Pointers - O(N) Time, O(1) Space):
- Do pointers lo: `left = 0`, `right = n - 1`.
- Variables: `leftMax = 0`, `rightMax = 0`, `totalWater = 0`.
- Intuition: Paani hamesha CHOTE side se decide hota hai!
  * Agar `arr[left] <= arr[right]`:
    - Hume pata hai ki right side mein kam se kam ek bar aisa hai jo `arr[left]` se BADA ya BARABAR hai!
    - Isliye bottleneck sirf `leftMax` decide karega!
    - Agar `arr[left] >= leftMax`: Update `leftMax = arr[left]`.
    - Varna: `totalWater += (leftMax - arr[left])`.
    - `left++`.
  * Agar `arr[left] > arr[right]`:
    - Bottleneck right side decide karega!
    - Agar `arr[right] >= rightMax`: Update `rightMax = arr[right]`.
    - Varna: `totalWater += (rightMax - arr[right])`.
    - `right--`.
- Space Complexity: Strictly O(1)!
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Two Pointers Technique:
   - int left = 0, right = n - 1 maintain karte hain.
   - Ek pointer start par aur ek end par hone se extra O(N) array memory ki zaroorat nahi padti.
2. std::max() Function:
   - leftMax = max(leftMax, arr[left]) use hota hai running maximum update karne ke liye.
3. Pass-by-Reference:
   - const vector<int>& arr pass karne se poori array copy nahi hoti, execution fast hoti hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: arr = [3, 0, 0, 2, 0, 4], n = 6
Initial: left = 0, right = 5, leftMax = 0, rightMax = 0, total = 0

Step 1: arr[left] (3) <= arr[right] (4)
        leftMax = max(0, 3) = 3
        water += (3 - 3) = 0
        left = 1
Step 2: arr[left] (0) <= arr[right] (4)
        leftMax = 3, water += (3 - 0) = 3
        left = 2
Step 3: arr[left] (0) <= arr[right] (4)
        leftMax = 3, water += (3 - 0) = 3 (total = 6)
        left = 3
Step 4: arr[left] (2) <= arr[right] (4)
        leftMax = 3, water += (3 - 2) = 1 (total = 7)
        left = 4
Step 5: arr[left] (0) <= arr[right] (4)
        leftMax = 3, water += (3 - 0) = 3 (total = 10)
        left = 5
Step 6: left == right -> Loop Ends!
Total Water Trapped = 10 units.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har element ko exactly ek baar process kiya jata hai single pass mein.
- Space Complexity : O(1) - Sirf constant variables (left, right, leftMax, rightMax) use hote hain.
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    long long trappingWater(const vector<int>& arr) {
        int n = arr.size();
        if (n <= 2) return 0; // At least 3 bars required to trap water

        int left = 0;
        int right = n - 1;
        long long leftMax = 0;
        long long rightMax = 0;
        long long totalWater = 0;

        while (left <= right) {
            if (arr[left] <= arr[right]) {
                // Left side is the bottleneck
                if (arr[left] >= leftMax) {
                    leftMax = arr[left]; // Nayi unchi boundary mili
                } else {
                    totalWater += (leftMax - arr[left]); // Paani trap hua
                }
                left++;
            } else {
                // Right side is the bottleneck
                if (arr[right] >= rightMax) {
                    rightMax = arr[right];
                } else {
                    totalWater += (rightMax - arr[right]);
                }
                right--;
            }
        }

        return totalWater;
    }
};

int main() {
    Solution sol;
    vector<int> arr1 = {3, 0, 0, 2, 0, 4};
    cout << "Trapped Water [3, 0, 0, 2, 0, 4] : " << sol.trappingWater(arr1) << " (Expected: 10)" << endl;

    vector<int> arr2 = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    cout << "Trapped Water (LeetCode Classic) : " << sol.trappingWater(arr2) << " (Expected: 6)" << endl;
    return 0;
}