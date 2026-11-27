/*
=============================================================================================
Problem Name   : Minimum Platforms
GFG Problem ID : 701368 (Slug: minimum-platforms-1587115620)
Category       : Medium (Greedy / Sorting / Interval Overlap / Two Pointers)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko railway station par aane wali trains ke Arrival (`arr[]`) aur Departure (`dep[]`) times diye gaye hain.
Aapko find karna hai ki railway station par kitne MINIMUM PLATFORMS required honge taaki koi bhi train wait na kare!

Example:
- arr[] = [900, 940, 950, 1100, 1500, 1800]
- dep[] = [910, 1200, 1120, 1130, 1900, 2000]
- Output: 3 Platforms!

---------------------------------------------------------------------------------------------

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Galat Soch:
- "Kya hume train arrivals aur departures ko pair bana kar sort karna chahiye?"
- NAHI! Hume ye matter nahi karta ki kaun si train kab aayi aur kab gayi.
- Hume sirf ye matter karta hai: KISI BHI GIVEN POINT OF TIME PAR STATION PAR SIMULTANEOUSLY KITNI TRAINS MAUJOOD HAIN!

Chronological Time-Line Logic:
- Dono arrays ko INDEPENDENTLY sort kar lo:
  * `sort(arr, arr + n)`
  * `sort(dep, dep + n)`
- Do pointers maintain karo: `i = 0` (Arrivals), `j = 0` (Departures).
- Variable `platNeeded = 0`, `maxPlat = 0`.
- Comparison:
  * Agar `arr[i] <= dep[j]`:
    Nayi train aa gayi pehli wali ke nikalne se pehle!
    Platform chahiye! `platNeeded++`.
    `maxPlat = max(maxPlat, platNeeded)`.
    `i++`.
  * Agar `arr[i] > dep[j]`:
    Pehle ek train station chhod kar nikal gayi!
    Platform khali ho gaya! `platNeeded--`.
    `j++`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Minimum Platforms
Input Initialization from main():
  - int arr[] = {900, 940, 950, 1100, 1500, 1800
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N) due to sorting, Space: O(1)!
- Space Complexity : O(1) - Auxiliary space is strictly constant (in-place)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findPlatform(int arr[], int dep[], int n) {
        // Step 1: Sort both arrays independently
        sort(arr, arr + n);
        sort(dep, dep + n);

        int platNeeded = 0;
        int maxPlatforms = 0;
        int i = 0; // Pointer for arrival times
        int j = 0; // Pointer for departure times

        // Step 2: Merge timeline using two pointers
        while (i < n && j < n) {
            if (arr[i] <= dep[j]) {
                // Train arrived before previous departed -> need another platform
                platNeeded++;
                maxPlatforms = max(maxPlatforms, platNeeded);
                i++;
            } else {
                // Train departed -> free one platform
                platNeeded--;
                j++;
            }
        }

        return maxPlatforms;
    }
};

int main() {
    Solution sol;
    int arr[] = {900, 940, 950, 1100, 1500, 1800};
    int dep[] = {910, 1200, 1120, 1130, 1900, 2000};
    int n = 6;
    cout << "Minimum Platforms Required: " << sol.findPlatform(arr, dep, n) << " (Expected: 3)" << endl;
    return 0;
}