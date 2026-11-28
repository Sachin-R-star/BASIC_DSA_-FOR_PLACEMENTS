# TCS NQT 2026 | Aptitude 09: Clock and Calendar
**Channel:** GeeksforGeeks
**Instructor:** Himanshu Sharma
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=03EEJjfkfhA)

---

## 1. Concept Foundation (Hinglish Explanation)

### Clock Mechanics & Master Formula
Clock me do main hands hote hain: Hour Hand (HH) aur Minute Hand (MH).
- **Speeds:**
  - Minute hand 60 minute me 360^° ghoomta hai => Speed of MH = 6^° / min.
  - Hour hand 12 ghante (720 min) me 360^° ghoomta hai => Speed of HH = 0.5^° / min.
  - Relative Speed = 6^° - 0.5^° = 5.5^° / min = (11 / 2)^° / min.
- **Angle Formula (The Master Equation):**
  Kisi bhi time H : M par dono suiyon ke beech ka angle theta:
  theta = | 30H - (11 / 2)M |
  *(Agar reflex angle pucha jaye to 360^° - theta karna hai).*
- **Coincide / Opposite / Right Angle frequency:**
  - Coincide (0^°): 11 times in 12 hours, 22 times in 24 hours. (Between 11 and 1, they coincide only once at 12:00).
  - Straight Opposite (180^°): 11 times in 12 hours, 22 times in 24 hours. (Between 5 and 7, only once at 6:00).
  - Right angle (90^°): 22 times in 12 hours, 44 times in 24 hours.

### Calendar Mechanics & Odd Days Rule
- **Ordinary Year:** 365 days = 52 weeks + 1 Odd Day.
- **Leap Year:** 366 days = 52 weeks + 2 Odd Days.
- **Leap Year Check:** Normal year divisible by 4; Century year (ending with 00) must be divisible by 400! (e.g., 1900 is NOT a leap year, 2000 is a leap year).
- **Odd Days in Centuries:**
  - 100 years = 5 odd days
  - 200 years = 3 odd days
  - 300 years = 1 odd day
  - 400 years = 0 odd days
- **Day of week code:**
  0 = Sunday, 1 = Monday, 2 = Tuesday, 3 = Wednesday, 4 = Thursday, 5 = Friday, 6 = Saturday.

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Angle Between Hands at Specific Time)
**Problem Statement:**
Find the angle between the hour hand and the minute hand of a clock at 7:20.

**Step-by-Step Solution:**
1. Here H = 7, M = 20.
2. Apply Master Formula:
   theta = | 30(7) - (11 / 2)(20) | = |210 - 110| = 100^°

**Final Answer:** 100^°.

---

### Question 2 (Time when Hands are at Right Angle)
**Problem Statement:**
At what time between 4 and 5 o'clock will the hands of a clock be at right angle (90^°)?

**Step-by-Step Solution:**
1. Formula: theta = |30H - (11 / 2)M| = 90 with H = 4.
2. Case 1: 30(4) - (11 / 2)M = 90 => 120 - 90 = (11 / 2)M => 30 = (11 / 2)M => M = (60 / 11) = 5(5 / 11) min.
3. Case 2: (11 / 2)M - 120 = 90 => (11 / 2)M = 210 => M = (420 / 11) = 38(2 / 11) min.
4. Hence, two times: at 4:05(5 / 11) and at 4:38(2 / 11).

**Final Answer:** 4 hours 5(5 / 11) min and 4 hours 38(2 / 11) min.

---

### Question 3 (Calendar - Day of Date Determination)
**Problem Statement:**
What was the day of the week on 15th August 1947?

**Step-by-Step Solution:**
1. Split completed years: 1946 completed years + period from Jan 1, 1947 to Aug 15, 1947.
2. In 1946 years:
   - 1600 years => 0 odd days.
   - 300 years => 1 odd day.
   - 46 years: Number of leap years = floor(46/4) = 11. Ordinary years = 35.
   - Odd days in 46 years = (11 * 2 + 35 * 1) = 22 + 35 = 57 days == 57 mod 7 = 1 odd day.
   - Total odd days till 1946 = 0 + 1 + 1 = 2.
3. Days in 1947 (ordinary year):
   - Jan: 31 (3)
   - Feb: 28 (0)
   - Mar: 31 (3)
   - Apr: 30 (2)
   - May: 31 (3)
   - Jun: 30 (2)
   - Jul: 31 (3)
   - Aug: 15 (1)
   - Sum of odd days in 1947 = 3 + 0 + 3 + 2 + 3 + 2 + 3 + 1 = 17 == 3 odd days.
4. Total Odd Days = 2 + 3 = 5.
5. Day code 5 corresponds to **Friday**.

**Final Answer:** Friday.

---

### Question 4 (Calendar Repetition)
**Problem Statement:**
Which year will have the same calendar as that of the year 2007?

**Step-by-Step Solution:**
1. Rule for Calendar Repetition:
   - Calculate odd days from 2007 onwards until the sum of odd days is a multiple of 7 and next year is of same type (ordinary/leap).
   - 2007: 1 odd day
   - 2008 (leap): 2 odd days
   - 2009: 1
   - 2010: 1
   - 2011: 1
   - Sum till 2011 = 1 + 2 + 1 + 1 + 1 = 6 (not divisible by 7).
   - 2012 (leap): 2
   - 2013: 1
   - 2014: 1
   - 2015: 1
   - 2016 (leap): 2
   - 2017: 1
   - Sum = 1 + 2 + 1 + 1 + 1 + 2 + 1 + 1 + 1 + 2 + 1 = 14 (divisible by 7!).
   - Therefore, the year after 2017, which is **2018**, will repeat 2007.
2. **Shortcut Rule:**
   - Non-leap year right after a leap year (like 2005 after 2004) repeats after **+6 years**.
   - Other ordinary years (like 2006, 2007) repeat after **+11 years** (2007 + 11 = 2018).
   - Leap year repeats after **+28 years**.

**Final Answer:** 2018.

---

## 3. Quick Revision & Interview Tips
- Formula theta = |30H - 5.5M| solves 95% of clock angle problems in 10 seconds.
- Leap year repetition is always 28 years; Ordinary year is 6 or 11 years.
