# Aptitude for Placement Preparation | Lecture 05: Divisibility Rules
**Channel:** Mera Placement Hoga
**Topic:** Divisibility Rules from 2 to 19, Composite Divisibility & TCS Tricks
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=d45iiwSXoD8)

---

## 1. Concept Foundation (Hinglish Explanation)

### Exhaustive Divisibility Rules Reference
1. **Divisibility by 2, 4, 8, 16 (2^n Family):**
   - 2 = 2^1: Last 1 digit must be even.
   - 4 = 2^2: Last 2 digits divisible by 4.
   - 8 = 2^3: Last 3 digits divisible by 8.
   - 16 = 2^4: Last 4 digits divisible by 16.
2. **Divisibility by 3 and 9 (Digital Sum Family):**
   - 3: Sum of digits must be divisible by 3.
   - 9: Digital sum must be divisible by 9. (Casting out nines trick: discard all 9s and combinations that sum to 9).
3. **Divisibility by 5 and 25 (5^n Family):**
   - 5: Ends in 0 or 5.
   - 25: Last 2 digits must be 00, 25, 50, 75.
4. **Divisibility by 7, 11, 13 (1001 / Triplet Grouping Rule):**
   - Since 7 * 11 * 13 = 1001:
   - Right side se 3-3 digits ke blocks banao. Alternate blocks ka sum karke difference lo. Agar difference 7 se divisible hai to pura number 7 se divisible hoga; agar 11 se to 11 se; agar 13 se to 13 se!
5. **Divisibility by Composite Numbers (Coprime Factorization):**
   - 6 = 2 * 3
   - 12 = 3 * 4
   - 72 = 8 * 9 (Most famous question in TCS NQT!)
   - 88 = 8 * 11
   - 99 = 9 * 11

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Divisibility by 72 - The Classic TCS NQT Problem)
**Problem Statement:**
If a 9-digit number 985x3678y is divisible by 72, find the value of (4x - 3y) for the largest possible value of y.

**Step-by-Step Solution:**
1. 72 = 8 * 9 (coprime factors).
2. **Step 1: Check Divisibility by 8 (Last 3 digits 78y):**
   - Divide 78y by 8: 780 / 8 = 97 with remainder 4.
   - To make it divisible, 4y must be divisible by 8 => y = 4.
   - (Since 784 / 8 = 98 exactly).
   - Thus, y = 4.
3. **Step 2: Check Divisibility by 9 (Sum of digits):**
   - Number = 985x36784.
   - Sum of digits = 9 + 8 + 5 + x + 3 + 6 + 7 + 8 + 4 = 50 + x.
   - For 50 + x to be divisible by 9, smallest integer x = 4 (since 54 is divisible by 9).
   - Thus, x = 4.
4. **Step 3: Calculate (4x - 3y):**
   (4 * 4) - (3 * 4) = 16 - 12 = 4

**Final Answer:** 4.

---

### Question 2 (Divisibility by 88)
**Problem Statement:**
What smallest digit should replace * in 432*71 so that it is completely divisible by 9?

**Step-by-Step Solution:**
1. Sum of digits = 4 + 3 + 2 + * + 7 + 1 = 17 + *.
2. For 17 + * to be divisible by 9, nearest multiple is 18.
3. * = 18 - 17 = 1.

**Final Answer:** 1.

---

## 3. Quick Revision Summary
- For divisibility by 72: Check last 3 digits for 8 first to fix y, then digital sum for 9 to fix x.
- Triplet group subtraction solves 7, 11, and 13 together.
