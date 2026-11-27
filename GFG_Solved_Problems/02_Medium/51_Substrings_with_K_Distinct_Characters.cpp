/*
=============================================================================================
Problem Name   : Substrings with K Distinct Characters
GFG Problem ID : 700432 (Slug: sub-arrays-with-k-different-integers)
Category       : Medium (Strings / Sliding Window / Two Pointers)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `s` aur ek integer `k` diya gaya hai.
Aapko un saari contiguous substrings ka count find karna hai jisme EXACTLY `k` DISTINCT CHARACTERS hon.

Example:
- Input  : s = "aba", k = 2
- Output : 3  (Substrings with exactly 2 distinct chars: "ab", "ba", "aba")

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Generate All Substrings & Count Distinct - O(N^2) Time)
- Logic:
  * Do loops chalao, har substring ka character set count karo. Agar distinct == k, count++.
- Bottleneck:
  * N = 10^5 par O(N^2) operations TLE dete hain.

Approach 2: Optimal Approach (Sliding Window Mathematical Identity: Exactly(K) = AtMost(K) - AtMost(K - 1)) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * "Exactly K distinct" directly sliding window se maintain karna mushkil hota hai kyunki window shrink/expand monotonic nahi rehti.
  * Lekin "At Most K distinct" count karna sliding window se standard aur O(N) hota hai!
  * Mathematical Identity:
    `Count(Exactly K) = Count(At most K) - Count(At most K - 1)`
- Helper Function `atMostK(s, k)`:
  * Two pointers `left = 0`, `right = 0`.
  * Frequency array `count[26]` maintain karo.
  * Jab `distinct > k`, `left` ko aage badhao jab tak `distinct <= k` na ho jaye.
  * Current right par khatam hone wali valid substrings = `(right - left + 1)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `vector<int> freq(26, 0);` provides fast O(1) character frequency counts.
2. Two-Pass Helper Call: `return atMostK(s, k) - atMostK(s, k - 1);`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s = "aba", k = 2
- Calculate atMostK(s, 2):
  * right=0 ('a'): distinct=1 <= 2 -> count += (0-0+1) = 1 ("a")
  * right=1 ('b'): distinct=2 <= 2 -> count += (1-0+1) = 2 ("b", "ab")
  * right=2 ('a'): distinct=2 <= 2 -> count += (2-0+1) = 3 ("a", "ba", "aba")
  Total atMost(2) = 1 + 2 + 3 = 6.
- Calculate atMostK(s, 1):
  * right=0 ('a'): distinct=1 -> count += 1 ("a")
  * right=1 ('b'): distinct=2 > 1 -> left advances to 1 -> distinct=1 -> count += 1 ("b")
  * right=2 ('a'): distinct=2 > 1 -> left advances to 2 -> distinct=1 -> count += 1 ("a")
  Total atMost(1) = 1 + 1 + 1 = 3.
Exactly K = 6 - 3 = 3. Correct!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N^2), Space: O(26) = O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - `atMostK()` runs in O(N), called twice.
  * Space Complexity : O(1) - Frequency array of size 26.''*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
    long long countAtMostK(const string& s, int k) {
        if (k <= 0) return 0;
        long long count = 0;
        int left = 0, distinct = 0;
        vector<int> freq(26, 0);

        for (int right = 0; right < (int)s.length(); right++) {
            if (freq[s[right] - 'a'] == 0) {
                distinct++;
            }
            freq[s[right] - 'a']++;

            while (distinct > k) {
                freq[s[left] - 'a']--;
                if (freq[s[left] - 'a'] == 0) {
                    distinct--;
                }
                left++;
            }

            count += (right - left + 1);
        }

        return count;
    }

public:
    long long substrCount(string s, int k) {
        return countAtMostK(s, k) - countAtMostK(s, k - 1);
    }
};

int main() {
    Solution solver;
    string s = "abaaca";
    int k = 1;
    cout << "Substrings with exactly " << k << " distinct characters: " << solver.substrCount(s, k) << endl;
    return 0;
}