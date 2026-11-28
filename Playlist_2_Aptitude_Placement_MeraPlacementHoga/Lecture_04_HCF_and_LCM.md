# Aptitude for Placement Preparation | Lecture 04: HCF & LCM
**Channel:** Mera Placement Hoga
**Topic:** HCF, LCM, Prime Factorization, Division & Remainder Models
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=JLs-a8QjaXc)

---

## 1. Concept Foundation (Hinglish Explanation)

### HCF vs LCM ki Real Intuition
Bhai placement interview me basic question puchte hain: "Difference batao HCF aur LCM me bina formula ke!"
- **HCF (Highest Common Factor / GCD):** Wo sabse BADA number jo given sabhi numbers ko **DIVIDE KARE** (purna vibhajit kare). HCF hamesha given numbers se chhota ya unke equal hota hai.
- **LCM (Least Common Multiple):** Wo sabse CHHOTA number jo given sabhi numbers se **DIVIDE HO JAYE**. LCM hamesha given numbers se bada ya unke equal hota hai.

### Standard Problem Models (TCS NQT Blueprint)
1. **Model 1 (Same Remainder R):**
   - Largest number that divides x, y, z leaving remainder R: HCF(x - R, y - R, z - R).
2. **Model 2 (Same Remainder R not given):**
   - Largest number that divides x, y, z leaving same remainder in each case: HCF(|x - y|, |y - z|, |z - x|).
3. **Model 3 (Different Remainders):**
   - Largest number that divides x, y, z leaving remainders r1, r2, r3: HCF(x - r1, y - r2, z - r3).
4. **Model 4 (LCM with Same Remainder R):**
   - Smallest number divided by x, y, z leaving remainder R: LCM(x, y, z) * k + R.
5. **Model 5 (LCM with Common Difference d):**
   - If (x - r1) = (y - r2) = (z - r3) = d: Smallest number = LCM(x, y, z) - d.

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Model 2: Remainder Not Given)
**Problem Statement:**
Find the greatest number that will divide 43, 91 and 183 so as to leave the same remainder in each case.

**Step-by-Step Solution:**
1. Numbers are 43, 91, 183.
2. Remainder is unknown. Take mutual differences:
   - |91 - 43| = 48
   - |183 - 91| = 92
   - |183 - 43| = 140
3. Find HCF(48, 92, 140):
   - 48 = 4 * 12 = 2^4 * 3
   - 92 = 4 * 23 = 2^2 * 23
   - 140 = 4 * 35 = 2^2 * 5 * 7
   - Common highest factor = 4.

**Final Answer:** 4.

---

### Question 2 (Model 5: LCM with Common Difference)
**Problem Statement:**
Find the least number which when divided by 20, 25, 35 and 40 leaves remainders 14, 19, 29 and 34 respectively.

**Step-by-Step Solution:**
1. Check difference between divisor and remainder:
   - 20 - 14 = 6
   - 25 - 19 = 6
   - 35 - 29 = 6
   - 40 - 34 = 6
   - Common difference d = 6.
2. Calculate LCM(20, 25, 35, 40):
   - 20 = 2^2 * 5
   - 25 = 5^2
   - 35 = 5 * 7
   - 40 = 2^3 * 5
   - LCM = 2^3 * 5^2 * 7 = 8 * 25 * 7 = 200 * 7 = 1400.
3. Required number = LCM - d = 1400 - 6 = 1394.

**Final Answer:** 1394.

---

### Question 3 (Product of Two Numbers & Ratio)
**Problem Statement:**
The ratio of two numbers is 3 : 4 and their HCF is 4. Find their LCM.

**Step-by-Step Solution:**
1. If ratio is a : b and HCF is H, the numbers are aH and bH.
   - Numbers are 3 * 4 = 12 and 4 * 4 = 16.
2. Formula: LCM = a * b * H.
   LCM = 3 * 4 * 4 = 48

**Final Answer:** 48.

---

## 3. Quick Revision Summary
- When dividing: problem requires HCF.
- When divided by: problem requires LCM.
- If remainder is same but unspecified, compute HCF of pairwise differences |a - b|, |b - c|, |c - a|.
