/*
=============================================================================================
Problem Name   : Largest Subarray with 0 Sum
GFG Problem ID : 700155 (Slug: largest-subarray-with-0-sum)
Category       : Medium (Arrays / Hash Map / Prefix Sum)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array di gayi hai jisme positive aur negative numbers dono hain.
Aapko us LONGEST SUBARRAY ki LENGTH find karni hai jiska sum 0 ho.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Prefix Sum + Hash Map Property:
- Agar index `i` par running prefix sum `S` hai, aur pehle kisi index `j` (j < i) par bhi prefix sum `S` tha:
  Iska matlab index `(j + 1)` se lekar `i` tak ke elements ka sum pakka ZERO hai!
- Subarray length = `i - j`.
- Maximum length maximize karne ke liye hume pehli baar dekhe gaye prefix sum ka index store karna chahiye (never overwrite existing index in map).
- Edge Case: Agar prefix sum khud 0 ban jaye, toh length = `i + 1`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_map<int, int> mp;`
   - Key: prefix sum, Value: earliest occurrence index.
2. `mp.find(sum) == mp.end()`: Check before inserting to preserve earliest index.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [15, -2, 2, -8, 1, 7, 10, 23]
- i=0: sum=15 -> mp[15]=0
- i=1: sum=13 -> mp[13]=1
- i=2: sum=15 -> seen at 0! len = 2 - 0 = 2. maxLen = 2
- i=3: sum=7  -> mp[7]=3
- i=4: sum=8  -> mp[8]=4
- i=5: sum=15 -> seen at 0! len = 5 - 0 = 5. maxLen = 5 (Subarray [-2, 2, -8, 1, 7])
Final maxLen = 5.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) average using unordered_map.
- Space Complexity : O(N) auxiliary space for prefix hash map.''*/

#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxLen(vector<int>& A, int n) {
        unordered_map<int, int> firstSeen;
        int prefixSum = 0;
        int maxL = 0;

        for (int i = 0; i < n; i++) {
            prefixSum += A[i];

            if (prefixSum == 0) {
                maxL = i + 1;
            }

            if (firstSeen.find(prefixSum) != firstSeen.end()) {
                maxL = max(maxL, i - firstSeen[prefixSum]);
            } else {
                firstSeen[prefixSum] = i; // Store only earliest occurrence
            }
        }
        return maxL;
    }
};

int main() {
    Solution sol;
    vector<int> A = {15, -2, 2, -8, 1, 7, 10, 23};
    cout << "Largest Subarray with 0 sum: " << sol.maxLen(A, 8) << " (Expected: 5 [-2, 2, -8, 1, 7])" << endl;
    return 0;
}