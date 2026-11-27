/*
=============================================================================================
Problem Name   : Koko Eating Bananas
GFG Problem ID : 706437 (Slug: koko-eating-bananas)
Category       : Medium (Binary Search on Answer / Arrays)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Koko ko N banana piles diye gaye hain, jahan pile `i` mein `piles[i]` bananas hain.
Guards `h` hours baad aayenge. Koko ko banana eating speed `k` (bananas per hour) decide karni hai.
Har ghante Koko ek single pile se at most `k` bananas kha sakti hai (agar pile mein k se kam hain, toh pile khatam ho jayegi aur bacha hua ghanta Koko rest karegi).
Minimum integer speed `k` find karo taaki Koko saare bananas `h` ghante ke andar kha sake.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Binary Search on Answer Range:
- Speed `k` ka search space: `low = 1` se `high = max(piles)`.
- Helper `canFinish(mid)`:
  * For each pile, hours needed = `ceil(pile / mid) = (pile + mid - 1) / mid`.
  * Total hours = sum of hours across all piles.
  * Agar `totalHours <= h`, speed valid hai! Answer record karo aur choti speed try karo (`high = mid - 1`).
  * Varna speed badhao (`low = mid + 1`).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Integer Ceil Trick:
   - `(pile + speed - 1) / speed` float division aur precision issues se bachata hai.
2. Long Long for Hours Sum:
   - Hours ka total sum `int` ko overflow kar sakta hai, isliye `long long totalHours` use hota hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
piles = [3, 6, 7, 11], h = 8
low = 1, high = 11
- mid = 6: hours = ceil(3/6) + ceil(6/6) + ceil(7/6) + ceil(11/6) = 1 + 1 + 2 + 2 = 6 <= 8 (Valid) -> ans = 6, high = 5.
- mid = 3: hours = 1 + 2 + 3 + 4 = 10 > 8 (Invalid) -> low = 4.
- mid = 4: hours = 1 + 2 + 2 + 3 = 8 <= 8 (Valid) -> ans = 4, high = 3.
Output = 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N * log(max(piles))) - Binary search range into N checks.
- Space Complexity : O(1) - Constant auxiliary space.''*/

#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

class Solution {
private:
    long long calculateTotalHours(vector<int>& piles, int speed) {
        long long totalH = 0;
        for (int p : piles) {
            totalH += ceil((double)p / (double)speed);
        }
        return totalH;
    }

public:
    int Solve(int N, vector<int>& piles, int H) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long hours = calculateTotalHours(piles, mid);

            if (hours <= H) {
                ans = mid;
                high = mid - 1; // Try slower speed
            } else {
                low = mid + 1; // Speed too slow
            }
        }
        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> piles = {3, 6, 7, 11};
    cout << "Min speed to eat in 8 hours: " << sol.Solve(4, piles, 8) << " (Expected: 4)" << endl;
    return 0;
}