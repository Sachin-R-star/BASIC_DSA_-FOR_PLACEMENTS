# Aptitude for Placement Preparation | Lecture 07: Number System
**Channel:** Mera Placement Hoga
**Topic:** Number System, Classification, Factors, Unit Digit & Remainders
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=oJuKQEgzfIk)

---

## 1. Concept Foundation (Hinglish Explanation)

### Classification of Numbers
- **Natural Numbers (N):** 1, 2, 3, ...
- **Whole Numbers (W):** 0, 1, 2, 3, ...
- **Integers (Z):** ..., -2, -1, 0, 1, 2, ...
- **Prime Numbers:** Exact 2 factors (1 and itself). Smallest prime is **2** (only even prime). 1 is neither prime nor composite.
  - Primes from 1 to 50: 15 primes
  - Primes from 51 to 100: 10 primes
  - Total primes from 1 to 100: **25 primes**.
- **Co-prime Numbers:** Numbers whose HCF is 1 (e.g. 8 and 15).

### Total Factors, Sum of Factors & Product of Factors
Agar kisi number ka prime factorization hai:
N = p^a * q^b * r^c
- **Total Number of Factors:**
  Total Factors = (a + 1)(b + 1)(c + 1)
- **Sum of Factors:**
  Sum = ({p^{a+1} - 1}{p - 1}) ({q^{b+1} - 1}{q - 1}) ({r^{c+1} - 1}{r - 1})
- **Product of Factors:**
  Product = N^{(Total Factors / 2)}

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Total Number and Sum of Factors)
**Problem Statement:**
Find the total number of factors and the sum of all factors of 360.

**Step-by-Step Solution:**
1. Prime factorize 360:
   360 = 36 * 10 = (2^2 * 3^2) * (2 * 5) = 2^3 * 3^2 * 5^1
2. Powers are: a = 3, b = 2, c = 1.
3. Total Factors = (3 + 1)(2 + 1)(1 + 1) = 4 * 3 * 2 = 24.
4. Sum of Factors:
   Sum = (2^0 + 2^1 + 2^2 + 2^3)(3^0 + 3^1 + 3^2)(5^0 + 5^1)
   = (1 + 2 + 4 + 8)(1 + 3 + 9)(1 + 5) = 15 * 13 * 6 = 15 * 78 = 1170

**Final Answer:** Total Factors = 24, Sum of Factors = 1170.

---

### Question 2 (Prime Number Identification)
**Problem Statement:**
Which of the following is a prime number?
- A) 119
- B) 187
- C) 247
- D) 173

**Step-by-Step Solution:**
1. Rule to check prime for number N: Check divisibility by all primes <= sqrt(N).
2. For 173: sqrt(173) ~= 13.1. Check primes <= 13: 2, 3, 5, 7, 11, 13.
   - 173 not divisible by 2 (odd), by 3 (sum=11), by 5 (ends in 3).
   - 173 / 7 = 24 rem 5.
   - 173 / 11 = 15 rem 8.
   - 173 / 13 = 13 rem 4.
   - None divides 173 => 173 is a **Prime Number**!
3. Note: 119 = 7 * 17, 187 = 11 * 17, 247 = 13 * 19 (all composite).

**Final Answer:** 173 (Option D).

---

## 3. Quick Revision Summary
- Factor count formula: (a+1)(b+1)(c+1).
- Prime test: Test only primes up to sqrt(N).
