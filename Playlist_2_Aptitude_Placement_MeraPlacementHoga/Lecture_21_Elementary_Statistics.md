# Aptitude for Placement Preparation | Lecture 21: Elementary Statistics
**Channel:** Mera Placement Hoga
**Topic:** Mean, Median, Mode, Variance, Standard Deviation & Coefficient of Variation
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=XKIXB9kJPM)

---

## 1. Concept Foundation (Hinglish Explanation)

### Central Tendency Measures
1. **Mean ({x}):** Arithmetic average = (Sum xi / N).
2. **Median:** Middle value jab data **Ascending Order** me arranged ho:
   - If N is odd: Median = ((N + 1 / 2))^{th} term.
   - If N is even: Median = Average of ((N / 2))^{th} and ((N / 2) + 1)^{th} terms.
3. **Mode:** Jo number sabse jyada baar repeat hota hai (Highest frequency).
4. **Empirical Formula (The Golden Relation):**
   Mode = 3(Median) - 2(Mean)
   *(TCS NQT me direct 1-mark question aata hai is formula par!)*

### Dispersion Measures
- **Range:** Max Value - Min Value.
- **Variance (sigma^2):** {Sum (xi - {x})^2}{N}.
- **Standard Deviation (sigma):** sqrt(Variance).
- **Coefficient of Variation (CV):** {sigma}{{x}} * 100.

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Mean, Median, Mode of Data Set)
**Problem Statement:**
Find the Mean, Median, and Mode of the following data:
3, 7, 5, 13, 20, 23, 39, 23, 40, 23, 14, 12, 56, 23

**Step-by-Step Solution:**
1. Arrange in ascending order:
   3, 5, 7, 12, 13, 14, 20, 23, 23, 23, 23, 39, 40, 56
   - Total count N = 14 (Even).
2. **Mean:**
   Sum = 3 + 5 + 7 + 12 + 13 + 14 + 20 + 23 + 23 + 23 + 23 + 39 + 40 + 56 = 298
   Mean = (298 / 14) = 21.28
3. **Median:**
   - 7th term = 20, 8th term = 23.
   - Median = (20 + 23 / 2) = (43 / 2) = 21.5.
4. **Mode:**
   - 23 appears 4 times (maximum frequency).
   - Mode = 23.

**Final Answer:** Mean = 21.28, Median = 21.5, Mode = 23.

---

### Question 2 (Empirical Relation Application)
**Problem Statement:**
In a moderately skewed distribution, if the Mean is 32 and the Median is 35, find the Mode.

**Step-by-Step Solution:**
1. Empirical formula: Mode = 3(Median) - 2(Mean).
2. Substitute:
   Mode = 3(35) - 2(32) = 105 - 64 = 41

**Final Answer:** 41.

---

### Question 3 (Variance and Standard Deviation)
**Problem Statement:**
Find the variance and standard deviation of the numbers: 2, 4, 6, 8, 10.

**Step-by-Step Solution:**
1. Mean {x} = (2 + 4 + 6 + 8 + 10 / 5) = (30 / 5) = 6.
2. Deviations (xi - {x}):
   - 2 - 6 = -4 => (-4)^2 = 16
   - 4 - 6 = -2 => (-2)^2 = 4
   - 6 - 6 = 0 => 0^2 = 0
   - 8 - 6 = +2 => 2^2 = 4
   - 10 - 6 = +4 => 4^2 = 16
3. Sum of squared deviations = 16 + 4 + 0 + 4 + 16 = 40.
4. Variance (sigma^2) = (40 / 5) = 8.
5. Standard Deviation (sigma) = sqrt(8) = 2sqrt(2) ~= 2.828.

**Final Answer:** Variance = 8, Standard Deviation = 2.828.

---

## 3. Quick Revision Summary
- Empirical formula: Mode = 3 Median - 2 Mean.
- Standard Deviation is always positive square root of variance: sigma = sqrt(Variance).
