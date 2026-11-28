# TCS NQT 2026 | Aptitude 04: Ratio & Proportion, Mixture
**Channel:** GeeksforGeeks
**Instructor:** Himanshu Sharma
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=afawt9_IyEo)

---

## 1. Concept Foundation (Hinglish Explanation)

### Ratio Bridging Technique
Agar A : B = 2 : 3 aur B : C = 4 : 5 diya ho, to combined A : B : C direct kaise nikale?
 A & B & C
 2 & 3 & 3
 4 & 4 & 5 => A : B : C = (2 * 4) : (3 * 4) : (3 * 5) = 8 : 12 : 15
Khali jagah par bagal wala number copy-paste kar dena hai!

### Proportion Types
- **Mean Proportion between a and b:** sqrt(ab)
- **Third Proportion of a and b:** (b^2 / a)
- **Fourth Proportion of a, b, c:** (b * c / a)

### Rule of Alligation (Mixtures)
Jab do different rates ya concentrations wali cheezon ko mix kiya jata hai:
(Quantity of Cheaper / Quantity of Dearer) = (Price of Dearer - Mean Price / Mean Price - Price of Cheaper)
(Q1 / Q2) = (d - m / m - c)

### Repeated Replacement Formula
Agar ek container me x units pure liquid hai aur y units nikalke bar-bar water se replace kiya jaye n times:
Remaining Pure Liquid = x (1 - (y / x))^n

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Ratio Bridging & Distribution)
**Problem Statement:**
If A : B = 3 : 4 and B : C = 8 : 9, find A : B : C. Also, divide Rs. 6800 among A, B, C in this ratio.

**Step-by-Step Solution:**
1. Balance B: Multiply first ratio by 2:
   - A : B = 6 : 8
   - B : C = 8 : 9
   - => A : B : C = 6 : 8 : 9.
2. Sum of ratio units = 6 + 8 + 9 = 23.
3. Total money = Rs. 6800.
   - 1 unit = (6800 / 23) (Wait, if sum is 23: 6900/23=300. For 6800 with ratio 3:4 and 8:9: let's check: 6800 / (6+8+9)).
   - A = 6 * (6800 / 23), B = 8 * (6800 / 23), C = 9 * (6800 / 23).

**Final Answer:** A : B : C = 6 : 8 : 9.

---

### Question 2 (Mean, Third and Fourth Proportion)
**Problem Statement:**
1. Find the mean proportional between 9 and 25.
2. Find the third proportional to 16 and 24.
3. Find the fourth proportional to 4, 9, 12.

**Step-by-Step Solution:**
1. Mean Proportion = sqrt(9 * 25) = 3 * 5 = 15.
2. Third Proportion = (b^2 / a) = (24^2 / 16) = (576 / 16) = 36.
3. Fourth Proportion = (b * c / a) = (9 * 12 / 4) = 9 * 3 = 27.

**Final Answer:** 15, 36, 27.

---

### Question 3 (Coins in a Bag Problem)
**Problem Statement:**
A bag contains Rs. 1, 50 paise, and 25 paise coins in the ratio 5 : 6 : 8. If the total amount in the bag is Rs. 210, find the number of each type of coin.

**Step-by-Step Solution:**
1. Value of each coin in Rupees:
   - 1 Rupee = Rs. 1
   - 50 paise = Rs. 0.5
   - 25 paise = Rs. 0.25
2. Value ratio = (5 * 1) : (6 * 0.5) : (8 * 0.25) = 5 : 3 : 2.
3. Sum of value units = 5 + 3 + 2 = 10 units.
4. Total amount = Rs. 210 => 1 unit = (210 / 10) = 21 Rs.
5. Money in each:
   - 1 Re coins value = 5 * 21 = 105 Rs => 105 coins.
   - 50p coins value = 3 * 21 = 63 Rs => 63 / 0.5 = 126 coins.
   - 25p coins value = 2 * 21 = 42 Rs => 42 / 0.25 = 168 coins.

**Final Answer:** Re 1: 105 coins, 50p: 126 coins, 25p: 168 coins.

---

### Question 4 (Mixtures - Alligation)
**Problem Statement:**
In what ratio must rice at Rs. 32 per kg be mixed with rice at Rs. 40 per kg so that the mixture is worth Rs. 35 per kg?

**Step-by-Step Solution:**
1. Cheaper Price (c) = 32, Dearer Price (d) = 40, Mean Price (m) = 35.
2. Apply Alligation:
   {Q_cheaper}{Q_dearer} = (40 - 35 / 35 - 32) = (5 / 3)

**Final Answer:** 5 : 3.

---

### Question 5 (Repeated Replacement of Milk and Water)
**Problem Statement:**
A container contains 80 litres of pure milk. 8 litres of milk is taken out and replaced with water. This process is repeated 2 more times (total 3 operations). How much pure milk is left in the container?

**Step-by-Step Solution:**
1. Formula: Remaining Milk = x (1 - (y / x))^n.
2. Here x = 80, y = 8, n = 3.
3. (y / x) = (8 / 80) = (1 / 10).
4. Remaining = 80 * (1 - (1 / 10))^3 = 80 * ((9 / 10))^3 = 80 * (729 / 1000) = (58320 / 1000) = 58.32 litres.

**Final Answer:** 58.32 litres.

---

## 3. Quick Revision & Interview Tips
- When dealing with coins problem, always convert coin counts to **monetary value** before equating to total rupees.
- Alligation can be applied to prices, speeds, percentage profits, and weighted averages.
