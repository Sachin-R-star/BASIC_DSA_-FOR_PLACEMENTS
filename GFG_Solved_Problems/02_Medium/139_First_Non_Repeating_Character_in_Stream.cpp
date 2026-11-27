/*
=============================================================================================
Problem Name   : First Non-Repeating Character in a Stream
GFG Problem ID : 700451 (Slug: first-non-repeating-character-in-a-stream1216)
Category       : Medium (Queue / Hash Map / Stream Processing)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko characters ka ek continuous stream (string `A`) diya gaya hai.
Har naye character ke aane ke baad, stream ke shuruat se lekar current character tak ka
PEHLA NON-REPEATING CHARACTER find karo.
Agar kisi point par koi bhi non-repeating character available nahi hai, toh '#' append karo.

Example:
- Input  : A = "aabc"
- Output : "a#bb"
  * 'a' -> first non-repeating: 'a'
  * 'a' -> 'a' repeats, no non-repeating: '#'
  * 'b' -> first non-repeating: 'b'
  * 'c' -> first non-repeating: 'b'

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Scan History Array on Each Character - O(N^2) Time)
- Logic:
  * Har naye index `i` par, 0 se `i` tak ke saare characters ka frequency count calculate karo.
  * Phir 0 se `i` tak dubara scan karo aur pehla character dhoondho jiska count 1 ho.
- Bottleneck:
  * N characters ke liye 1 + 2 + ... + N = O(N^2) operations lagte hain. Badi strings par TLE!

Approach 2: Optimal Approach (FIFO Queue + Frequency Array - O(N) Time, O(26) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Queue naturally characters ke arrival order (FIFO) ko preserve karti hai.
  * Array `freq[26]` har character ka count maintain karti hai.
- Step-by-Step Algorithm (Code Logic):
  1. `freq` array ko 0 se initialize karo aur ek `queue<char> q` banao.
  2. Stream ke har character `ch` ke liye:
     - Frequency badhao: `freq[ch - 'a']++`.
     - Queue mein push karo: `q.push(ch)`.
     - Stale elements remove karo:
       * Jab tak queue khali nahi hai aur `freq[q.front() - 'a'] > 1` (repeating ho chuka hai), queue se pop karte jao: `q.pop()`.
     - Result character choose karo:
       * Agar queue khali ho gayi: result mein '#' add karo.
       * Varna: result mein `q.front()` add karo (ye guarantee non-repeating hai aur sabse pehle aaya tha!).
  3. Return result string.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Fixed Size Frequency Array:
   - `int freq[26] = {0};` direct indexing `ch - 'a'` ke saath O(1) count lookup deta hai.
2. `std::queue<char>` Amortized O(1):
   - Har character queue mein at most ek baar push aur ek baar pop hota hai, isliye overall time O(N) hota hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Stream: "aabc"
- i = 0 ('a'): freq['a']=1, q=['a']. q.front() count is 1 -> ans += 'a' ("a")
- i = 1 ('a'): freq['a']=2, q=['a', 'a'].
  * freq[q.front() ('a')] = 2 > 1 -> pop 'a'
  * freq[q.front() ('a')] = 2 > 1 -> pop 'a'
  * queue empty -> ans += '#' ("a#")
- i = 2 ('b'): freq['b']=1, q=['b']. q.front() ('b') count is 1 -> ans += 'b' ("a#b")
- i = 3 ('c'): freq['c']=1, q=['b', 'c'].
  * q.front() is 'b' (count = 1) -> valid! -> ans += 'b' ("a#bb")
Result = "a#bb".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N^2), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Har character queue me at most ek baar push aur pop hota hai (amortized O(1) per step).
  * Space Complexity : O(26) = O(1) auxiliary space (queue and frequency array hold at most 26 lowercase English letters).''*/

#include <iostream>
#include <string>
#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    string FirstNonRepeating(string A) {
        vector<int> freq(26, 0);
        queue<char> q;
        string result = "";

        for (char ch : A) {
            freq[ch - 'a']++;
            q.push(ch);

            // Remove repeating characters from front of queue
            while (!q.empty() && freq[q.front() - 'a'] > 1) {
                q.pop();
            }

            if (q.empty()) {
                result += '#';
            } else {
                result += q.front();
            }
        }

        return result;
    }
};

int main() {
    Solution solver;
    cout << "Stream 'aabc': " << solver.FirstNonRepeating("aabc") << endl; // "a#bb"
    cout << "Stream 'zz': " << solver.FirstNonRepeating("zz") << endl; // "z#"
    return 0;
}