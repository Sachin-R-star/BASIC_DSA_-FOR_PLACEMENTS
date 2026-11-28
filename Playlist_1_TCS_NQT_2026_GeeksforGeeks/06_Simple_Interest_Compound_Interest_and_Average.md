# TCS NQT 2026 | Aptitude 06: SI & CI, Average
**Channel:** GeeksforGeeks
**Instructor:** Himanshu Sharma
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=PmxujfHK48Q)

---

## 1. Concept Foundation (Hinglish Explanation)

### Simple Interest (SI)
- Simple interest har saal **constant** rehta hai kyunki ye hamesha original Principal par lagta hai.
  SI = (P * R * T / 100)
  Amount (A) = P + SI = P (1 + (RT / 100))

### Compound Interest (CI) - The Tree Method
Bhai traditional formula A = P(1 + R/100)^T se exam me power 3 ya 4 aane par calculation bhot lambi ho jati hai. Sir ne video me **Tree Method / Pascal Triangle Method** sikhaya hai:
- For 2 years (2 : 1):
  - Step 1: Calculate R% of P = I1
  - Step 2: Calculate R% of I1 = I2
  - CI for 2 years = 2 * I1 + 1 * I2
  - Difference (CI - SI) = I2 = P ((R / 100))^2
- For 3 years (3 : 3 : 1):
  - CI = 3 * I1 + 3 * I2 + 1 * I3
  - Difference (CI - SI) = 3 * I2 + I3 = P ((R / 100))^2 (3 + (R / 100))

### Average Concepts & Deviation Method
Average = (Sum of Observations / Number of Observations)
- **Consecutive numbers ka average:** Hamesha middle term ya (First + Last / 2) hota hai.
- **Assumed Mean / Net Deviation Method:**
  Agar group me koi naya person add hota hai jiska weight average se jyada hai, to naya average badhega:
  New Value = Old Average + (Change in Average * New Total Count)

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (SI - Money Doubling Concept)
**Problem Statement:**
A sum of money at simple interest doubles itself in 8 years. In how many years will it become 4 times of itself at the same rate of interest?

**Intuition & Shortcut:**
Bhai galti mat karna ki double 8 saal me to 4 times 16 saal me!
- Amount doubles => Interest = 2P - P = 1P.
- So 1P interest requires 8 years.
- Amount becomes 4 times => Interest = 4P - P = 3P.
- So 3P interest will require 3 * 8 = 24 years!

**Final Answer:** 24 years.

---

### Question 2 (CI vs SI Difference for 2 Years)
**Problem Statement:**
The difference between compound interest and simple interest on a certain sum of money for 2 years at 10% per annum is Rs. 65. Find the principal sum.

**Step-by-Step Solution:**
1. Direct Difference Formula for 2 years:
   Diff = P ((R / 100))^2
2. Substitute values:
   65 = P ((10 / 100))^2 = P ((1 / 10))^2 = (P / 100)
3. P = 65 * 100 = 6500 Rs.

**Final Answer:** Rs. 6500.

---

### Question 3 (Tree Method for 3 Years CI)
**Problem Statement:**
Find the compound interest on Rs. 8000 for 3 years at 5% per annum compounded annually.

**Step-by-Step Solution:**
1. Principal P = 8000, Rate = 5% = (1 / 20).
2. Year 1 Interest (I1) = (1 / 20) * 8000 = 400.
3. Year 2 Interest on I1 (I2) = (1 / 20) * 400 = 20.
4. Year 3 Interest on I2 (I3) = (1 / 20) * 20 = 1.
5. Apply 3 : 3 : 1 Ratio:
   CI = 3(400) + 3(20) + 1(1) = 1200 + 60 + 1 = 1261 Rs

**Final Answer:** Rs. 1261.

---

### Question 4 (Average - Batsman Average Deviation)
**Problem Statement:**
A batsman in his 17th innings makes a score of 85 runs and thereby increases his average by 3 runs. Find his average after the 17th innings.

**Step-by-Step Solution:**
1. Let old average (after 16 innings) = x.
2. New average (after 17 innings) = x + 3.
3. Total runs equation:
   16x + 85 = 17(x + 3)
   16x + 85 = 17x + 51
   x = 85 - 51 = 34
4. Average after 17th innings = x + 3 = 34 + 3 = 37.
5. **Shortcut (Deviation method):**
   - Increase in total due to 17 innings = 17 * 3 = 51.
   - Old average = 85 - 51 = 34.
   - New average = 34 + 3 = 37.

**Final Answer:** 37.

---

### Question 5 (Average - Replacement of a Person)
**Problem Statement:**
The average weight of 8 persons increases by 2.5 kg when a new person comes in place of one of them weighing 65 kg. What might be the weight of the new person?

**Step-by-Step Solution:**
1. Increase in total weight = 8 * 2.5 = 20 kg.
2. The incoming person must bring the weight of the replaced person plus the extra total increase:
   Weight of new person = 65 + 20 = 85 kg

**Final Answer:** 85 kg.

---

## 3. Quick Revision & Interview Tips
- Money doubling in CI vs SI: In SI it grows linearly (P, 2P, 3P, ... take 0, T, 2T, ...). In CI it grows exponentially (P, 2P, 4P, 8P, ... take 0, T, 2T, 3T, ...).
- Difference between CI and SI for 2 years: Delta = P(R/100)^2.
