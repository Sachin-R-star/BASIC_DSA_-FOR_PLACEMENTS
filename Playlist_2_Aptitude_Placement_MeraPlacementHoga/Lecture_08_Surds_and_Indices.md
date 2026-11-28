# Aptitude for Placement Preparation | Lecture 08: Surds & Indices
**Channel:** Mera Placement Hoga
**Topic:** Laws of Indices, Surds Comparison, Infinite Nested Roots
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=63iOuIGCD2U)

---

## 1. Concept Foundation (Hinglish Explanation)

### Laws of Indices (Ghatak Ke Niyam)
1. a^m * a^n = a^{m+n}
2. (a^m / a^n) = a^{m-n}
3. (a^m)^n = a^{m * n}
4. (ab)^n = a^n b^n
5. a^{-n} = (1 / a^n)
6. a^0 = 1 (where a != 0)
7. root(n, a) = a^{1/n}

### Infinite Nested Radical Patterns (Direct 1-Second Tricks)
1. **Type 1: Addition under infinite root sqrt(x + sqrt(x + sqrt(x + ...)))**
   - Number x ko do consecutive integers ke product me todo: x = n(n + 1).
   - Agar beech me **+** sign hai => Answer is **(n + 1)** (bada number).
   - Agar beech me **-** sign hai => Answer is **n** (chhota number).
2. **Type 2: Multiplication under infinite root sqrt(x sqrt(x sqrt(x ... infinity)))**
   - Answer is directly **x**!
3. **Type 3: Finite multiplication root (n times) sqrt(x sqrt(x ... (n times)))**
   - Answer is x^{(2^n - 1 / 2^n)}.

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Infinite Root Plus Trick)
**Problem Statement:**
Find the value of sqrt(12 + sqrt(12 + sqrt(12 + ... infinity))).

**Step-by-Step Solution:**
1. Let x = 12. Factorize into consecutive integers:
   12 = 3 * 4
2. Since there is a + sign, the answer is the larger factor: 4.
3. **Algebraic Proof:**
   y = sqrt(12 + y) => y^2 = 12 + y => y^2 - y - 12 = 0
   (y - 4)(y + 3) = 0 => y = 4

**Final Answer:** 4.

---

### Question 2 (Finite Nested Root Formula)
**Problem Statement:**
Find the value of sqrt(5 sqrt(5 sqrt(5 sqrt(5)))).

**Step-by-Step Solution:**
1. The base x = 5, and square root appears n = 4 times.
2. Apply formula:
   x^{(2^n - 1 / 2^n)} = 5^{(2^4 - 1 / 2^4)} = 5^{(16 - 1 / 16)} = 5^{(15 / 16)}

**Final Answer:** 5^{15/16}.

---

### Question 3 (Comparing Surds)
**Problem Statement:**
Which is greater: root(3, 4) or root(4, 6)?

**Step-by-Step Solution:**
1. Express powers as fractions: 4^{1/3} and 6^{1/4}.
2. Take LCM of denominators of powers: LCM(3, 4) = 12.
3. Raise both numbers to the power 12:
   - (4^{1/3})^{12} = 4^4 = 256.
   - (6^{1/4})^{12} = 6^3 = 216.
4. Since 256 > 216, root(3, 4) > root(4, 6).

**Final Answer:** root(3, 4) is greater.

---

## 3. Quick Revision Summary
- sqrt(x + sqrt(x + ...)) => n+1 (large factor).
- sqrt(x - sqrt(x - ...)) => n (small factor).
- Surds comparison: Equalize root power by multiplying with LCM of indices.
