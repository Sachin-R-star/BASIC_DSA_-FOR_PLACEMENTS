# TCS NQT 2026 | Aptitude 03: Percentage
**Channel:** GeeksforGeeks
**Instructor:** Himanshu Sharma
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=5ToqG0SJTLo)

---

## 1. Concept Foundation (Hinglish Explanation)

### Percentage as Fraction (Mandatory Table)
Bhai interview me aur TCS NQT me fast calculations ke liye fractions yaad hone chahiye:
- 1/2 = 50%
- 1/3 = 33.33%
- 1/4 = 25%
- 1/5 = 20%
- 1/6 = 16.66% or 16(2 / 3)%
- 1/7 = 14.28% or 14(2 / 7)%
- 1/8 = 12.5%
- 1/9 = 11.11%
- 1/11 = 9.09%
- 1/12 = 8.33%

### Successive Percentage Change (AB Formula)
Agar kisi value me pehle a% ka change hua aur fir b% ka change hua:
Net % Change = a + b + (a * b / 100)
*(Increase ko + sign aur decrease ko - sign lena hai)*

### Product Constancy Ratio Rule
Agar do quantities ka product constant hai (e.g., Price * Consumption = Expenditure):
- Agar price (1 / x) se badhti hai (+1/x), to consumption ko (1 / x+1) se kam karna hoga (-1/(x+1)).
- Example: Agar price 25% = (1 / 4) badha, to consumption (1 / 4+1) = (1 / 5) = 20% kam karni padegi taaki expenditure same rahe.

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Salary Comparison)
**Problem Statement:**
If A's salary is 25% more than B's salary, then by what percentage is B's salary less than A's salary?

**Step-by-Step Solution:**
1. Base B = 100.
2. A = 100 + 25 = 125.
3. Difference = 25.
4. Percentage less than A = (25 / 125) * 100 = (1 / 5) * 100 = 20%.
5. **Shortcut:** +1/4 increase in A means B is -1/(4+1) = -1/5 = 20% less.

**Final Answer:** 20%.

---

### Question 2 (Successive Change in Rectangle Dimensions)
**Problem Statement:**
The length of a rectangle is increased by 20% and its breadth is decreased by 10%. Find the percentage change in its area.

**Step-by-Step Solution:**
1. Area = Length * Breadth.
2. Use AB formula: a = +20, b = -10.
   Net Change = 20 - 10 + (20 * (-10) / 100) = 10 - 2 = +8%
3. Since it is +8, area increases by 8%.

**Final Answer:** Increased by 8%.

---

### Question 3 (Price and Consumption)
**Problem Statement:**
The price of sugar rises by 20%. By how much percent should a family reduce its consumption so as not to increase the expenditure?

**Step-by-Step Solution:**
1. Let original price = 100, original consumption = 100.
2. Original Expenditure = 10,000.
3. New price = 120. New consumption = C.
4. 120 * C = 10,000 => C = (10000 / 120) = (250 / 3) = 83.33%.
5. Reduction = 100 - 83.33 = 16.67% (or 16(2 / 3)%).
6. **Shortcut:** +20% = +1/5 => -1/(5+1) = -1/6 = 16.66%.

**Final Answer:** 16.66% or 16(2 / 3)%.

---

### Question 4 (Population Formula / Compounding)
**Problem Statement:**
The population of a town is 1,76,400. If it increases at the rate of 5% per annum, what will be its population 2 years hence? What was it 2 years ago?

**Step-by-Step Solution:**
1. Population after 2 years:
   P_future = 176400 * (1 + (5 / 100))^2 = 176400 * ((21 / 20))^2 = 176400 * (441 / 400) = 441 * 441 = 1,94,481
2. Population 2 years ago:
   P_past = (176400 / (1 + (5 / 100))^2) = 176400 * (400 / 441) = 400 * 400 = 1,60,000

**Final Answer:** After 2 years = 1,94,481; 2 years ago = 1,60,000.

---

### Question 5 (Election Based Problem)
**Problem Statement:**
In an election between two candidates, the winning candidate got 58% of the total valid votes and won by a majority of 3840 votes. Find the total number of valid votes polled.

**Step-by-Step Solution:**
1. Winner votes = 58%.
2. Loser votes = 100 - 58 = 42%.
3. Majority difference = 58% - 42% = 16%.
4. Given: 16% of Total Votes = 3840.
5. Total Votes = (3840 / 16) * 100 = 240 * 100 = 24,000.

**Final Answer:** 24,000 votes.

---

### Question 6 (Examination Pass/Fail & Marks)
**Problem Statement:**
A student has to secure 40% marks to pass an exam. A student gets 178 marks and fails by 22 marks. Find the maximum marks of the examination.

**Step-by-Step Solution:**
1. Passing Marks needed = 178 + 22 = 200.
2. As per condition, 40% of Maximum Marks = 200.
3. Maximum Marks = (200 / 40) * 100 = 5 * 100 = 500.

**Final Answer:** 500 marks.

---

## 3. Quick Revision & Interview Tips
- Percentage increase and decrease are NOT symmetric: A is 20% more than B does NOT mean B is 20% less than A.
- For successive changes in opposite directions (e.g., +x% then -x%): Net result is ALWAYS a loss of (x^2 / 100)%.
