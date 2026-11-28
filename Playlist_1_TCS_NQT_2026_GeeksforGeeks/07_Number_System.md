# TCS NQT 2026 | Aptitude 07: Number System
**Channel:** GeeksforGeeks
**Instructor:** Himanshu Sharma
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=8z9bDGyNQEY)

---

## 1. Concept Foundation (Hinglish Explanation)

### Unit Digit Concept (Cyclicity of 4)
Bhai kisi bhi number ki power kitni bhi badi ho, unit digit calculate karne ke liye sirf base ka last digit aur power ka modulo 4 check karte hain:
- Digits with cyclicity 1: {0, 1, 5, 6} (inme power kuch bhi ho, unit digit same rehta hai).
- Digits with cyclicity 2: {4, 9} (4^1=4, 4^2=6; 9^1=9, 9^2=1).
- Digits with cyclicity 4: {2, 3, 7, 8}.
- **Rule:** Divide power by 4.
  - If remainder is 1 => Unit digit = d^1
  - If remainder is 2 => Unit digit = d^2
  - If remainder is 3 => Unit digit = d^3
  - If remainder is 0 => Unit digit = d^4

### Number of Trailing Zeroes
Trailing zeroes 10 se bante hain, aur 10 = 2 * 5.
Kisi bhi factorial (n!) me 2 hamesha 5 se jyada baar aata hai, isliye trailing zeroes sirf **count of prime factor 5** par depend karte hain:
Number of zeroes in n! = floor((n / 5)) + floor((n / 25)) + floor((n / 125)) + ...

### Divisibility Rules Quick Summary
- **Divisible by 3:** Sum of digits is divisible by 3.
- **Divisible by 4:** Last 2 digits are divisible by 4.
- **Divisible by 8:** Last 3 digits are divisible by 8.
- **Divisible by 9:** Sum of digits is divisible by 9.
- **Divisible by 11:** Alternate sum difference: |(S_odd) - (S_even)| is 0 or divisible by 11.

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Unit Digit with Large Powers)
**Problem Statement:**
Find the unit digit in the expression: (7^{95} - 3^{58}).

**Step-by-Step Solution:**
1. Unit digit of 7^{95}:
   - Power 95: 95 / 4 = 23 with remainder 3.
   - 7^3 = 343 => unit digit is 3.
2. Unit digit of 3^{58}:
   - Power 58: 58 / 4 = 14 with remainder 2.
   - 3^2 = 9 => unit digit is 9.
3. Subtraction: (3 - 9).
   - Since 7^{95} is much larger than 3^{58}, we borrow 1 from the tens place: 13 - 9 = 4.

**Final Answer:** 4.

---

### Question 2 (Trailing Zeroes in Factorial)
**Problem Statement:**
Find the number of trailing zeroes at the end of 100!.

**Step-by-Step Solution:**
1. Count the number of factors of 5:
   floor((100 / 5)) = 20
   floor((100 / 25)) = 4
   floor((100 / 125)) = 0
2. Total zeroes = 20 + 4 = 24.

**Final Answer:** 24 zeroes.

---

### Question 3 (Divisibility by 11 with Unknown Digit)
**Problem Statement:**
If the number 5824*09 is completely divisible by 11, what is the smallest integer value in place of *?

**Step-by-Step Solution:**
1. Digits at odd positions (from right): 9 + * + 2 + 5 = 16 + *.
2. Digits at even positions (from right): 0 + 4 + 8 = 12.
3. Difference = (16 + *) - 12 = 4 + *.
4. For divisibility by 11, 4 + * must be a multiple of 11:
   - 4 + * = 11 => * = 7.

**Final Answer:** 7.

---

### Question 4 (Remainder Theorem)
**Problem Statement:**
Find the remainder when (67^{67} + 67) is divided by 68.

**Step-by-Step Solution:**
1. Concept of Negative Remainder:
   - 67 == -1 mod 68.
2. Replace 67 with (-1):
   ((-1)^{67} + (-1)) mod 68 = (-1 + (-1)) = -2 mod 68
3. Convert negative remainder to positive: 68 - 2 = 66.

**Final Answer:** 66.

---

## 3. Quick Revision & Interview Tips
- In unit digits, never forget that if a - b < 0, borrow 10 (e.g. 3 - 9 => 13 - 9 = 4).
- Remainder theorem: (a - 1)^n / a gives remainder 1 if n is even, and (a - 1) if n is odd.
