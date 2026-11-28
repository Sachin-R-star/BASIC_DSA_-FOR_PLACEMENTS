# TCS NQT 2026 | Aptitude 05: Profit, Loss & Discount
**Channel:** GeeksforGeeks
**Instructor:** Himanshu Sharma
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=YW4qxQWQdR0)

---

## 1. Concept Foundation (Hinglish Explanation)

### Fundamental Terms & Golden Rules
Bhai Profit and Loss me sabse pehle 3 price terms clear karo:
1. **Cost Price (CP):** Jis rate par article kharida ya banaya gaya.
2. **Selling Price (SP):** Jis rate par article becha gaya.
3. **Marked Price (MP) / List Price:** Article par jo tag/sticker laga hota hai.

**Golden Rules:**
- Profit ya Loss **hamesha Cost Price (CP)** par calculate hota hai (jab tak question me explicitly SP par calculate karne ko na bola ho):
  Profit % = (SP - CP / CP) * 100
  Loss % = (CP - SP / CP) * 100
- Discount **hamesha Marked Price (MP)** par diya jata hai:
  Discount % = (MP - SP / MP) * 100
  SP = MP * (1 - (D / 100))

### Direct CP to MP Formula (The Master Equation)
Agar D% discount ke baad bhi P% ka profit hota hai, to CP aur MP ka direct relation:
(MP / CP) = (100 + P% / 100 - D%)
*Ye TCS NQT me kam se kam 30 seconds save karta hai!*

### Dishonest Shopkeeper / False Weight Concept
Agar shopkeeper bolta hai ki "Main Cost Price par bech raha hoon" lekin weight me cheating karta hai:
Gain % = (Error / True Value - Error) * 100 = (False Weight Difference / Actual Weight Given) * 100

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Basic Profit & Loss)
**Problem Statement:**
A shopkeeper buys an article for Rs. 450 and spends Rs. 50 on its transportation. If he sells it for Rs. 600, find his profit percentage.

**Step-by-Step Solution:**
1. Effective Cost Price CP = 450 + 50 = 500 Rs.
2. Selling Price SP = 600 Rs.
3. Profit = 600 - 500 = 100 Rs.
4. Profit % = (100 / 500) * 100 = 20%.

**Final Answer:** 20%.

---

### Question 2 (Two Articles at Same SP - One Profit, One Loss)
**Problem Statement:**
A man sells two horses for Rs. 1980 each. On one he gains 10% and on the other he loses 10%. Find his overall gain or loss percentage in the entire transaction.

**Intuition & Direct Shortcut:**
Jab do articles ka **Selling Price SAME** ho, aur ek par x% gain aur doosre par x% loss ho, to overall **hamesha LOSS** hota hai!
Overall Loss % = (x^2 / 100)%

**Step-by-Step Solution:**
1. Here x = 10.
2. Loss % = (10^2 / 100) = (100 / 100) = 1%.

**Final Answer:** 1% loss.

---

### Question 3 (Successive Discounts)
**Problem Statement:**
Find a single discount equivalent to a discount series of 20%, 10% and 5%.

**Step-by-Step Solution:**
1. Method 1 (Successive AB Formula):
   - First two: 20 + 10 - (20 * 10 / 100) = 30 - 2 = 28%.
   - Now with 5%: 28 + 5 - (28 * 5 / 100) = 33 - 1.4 = 31.6%.
2. Method 2 (Multiplier Method):
   - Multiplier = 0.80 * 0.90 * 0.95 = 0.684.
   - Single Equivalent Discount = (1 - 0.684) * 100 = 31.6%.

**Final Answer:** 31.6%.

---

### Question 4 (CP to MP Master Relation)
**Problem Statement:**
A trader marks his goods in such a way that after allowing a discount of 10%, he still makes a profit of 26%. If the cost price of an article is Rs. 800, find its marked price.

**Step-by-Step Solution:**
1. Apply Master Formula:
   (MP / CP) = (100 + P / 100 - D) = (100 + 26 / 100 - 10) = (126 / 90) = (7 / 5)
2. Given CP = 800:
   MP = 800 * (7 / 5) = 160 * 7 = 1120 Rs

**Final Answer:** Rs. 1120.

---

### Question 5 (Dishonest Dealer Trick)
**Problem Statement:**
A dishonest shopkeeper professes to sell his goods at cost price, but he uses a weight of 900 grams instead of 1 kg (1000 grams). What is his real gain percentage?

**Step-by-Step Solution:**
1. He charges for 1000 g, but actually delivers only 900 g.
2. Error = 1000 - 900 = 100 g.
3. Actual quantity given = 900 g.
4. Gain % = (Error / Actual Given) * 100 = (100 / 900) * 100 = (100 / 9) = 11(1 / 9)% (or 11.11%).

**Final Answer:** 11(1 / 9)% or 11.11%.

---

## 3. Quick Revision & Interview Tips
- Always check whether CP is same or SP is same. If CPs are same and one is +x%, other -x%, overall profit/loss is 0%. If SPs are same, overall is ALWAYS a loss of x^2/100%.
