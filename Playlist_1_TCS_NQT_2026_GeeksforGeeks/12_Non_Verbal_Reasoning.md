# TCS NQT 2026 | Aptitude 13: Non verbal reasoning
**Channel:** GeeksforGeeks
**Instructor:** Himanshu Sharma
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=NTGeq-FT9Uc)

---

## 1. Concept Foundation (Hinglish Explanation)

### Non-Verbal Reasoning Modules in TCS NQT
Bhai TCS NQT ke cognitive section me Non-Verbal Reasoning ke 4 se 5 questions pakka aate hain:
1. **Mirror Images & Water Images:**
   - **Mirror Image (Vertical Mirror):** Left becomes Right, Right becomes Left. Top and Bottom remain unchanged!
   - **Water Image (Horizontal Mirror at bottom):** Top becomes Bottom, Bottom becomes Top. Left and Right remain unchanged!
2. **Paper Folding & Cutting:**
   - Har fold ko mirror line ki tarah treat karo. Jis order me fold hua hai, theek uske reverse order me mirror image create karte huye unfold karo.
3. **Figure Series & Matrix Completion:**
   - Look for rotation (45^°, 90^°, 180^° Clockwise/Anticlockwise).
   - Look for addition/deletion of lines or dots in each step.
4. **Embedded Figures:**
   - Main given pattern kisi complex picture me chhupa hota hai without rotation.
5. **Cube & Dice Rules:**
   - Rule 1 (One face common): Common face se clockwise direction me dono dice ke faces likho => samne wale faces ek dusre ke opposite hote hain.
   - Rule 2 (Two faces common): Agar do dice me 2 faces common hain, to jo teesra face bacha wo guaranteed ek dusre ke opposite hota hai!

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Dice Opposite Face Rule)
**Problem Statement:**
Two positions of a single standard dice are shown:
- Position 1 shows faces: 1, 2, 3 (with 1 at the top).
- Position 2 shows faces: 1, 4, 5 (with 1 at the top).
Which number is on the face opposite to 2?

**Step-by-Step Solution:**
1. Common face is 1.
2. Write clockwise from common face 1:
   - Dice 1: 1 -> 2 -> 3
   - Dice 2: 1 -> 4 -> 5
3. By Clockwise Rule:
   - 2 is opposite to 4.
   - 3 is opposite to 5.
   - Common 1 is opposite to remaining number 6.

**Final Answer:** 4.

---

### Question 2 (Mirror Image of Alphanumeric String)
**Problem Statement:**
Find the mirror image of the string "QUALIFIED" when the mirror is placed vertically to the right (MN).

**Step-by-Step Solution:**
1. When mirror is on right:
   - The entire word reverses its order (the last letter D appears first, and Q appears last).
   - Each individual letter undergoes Left <= ftrightarrow Right flip.
2. Letter-by-letter inversion:
   - D reverses to D (mirror image)
   - E reverses to E (mirror image)
   - I remains unchanged (I)
   - F reverses to F (mirror image)
   - I remains unchanged (I)
   - L reverses to L (mirror image)
   - A remains symmetric (A)
   - U remains symmetric (U)
   - Q flips tail to left side.

**Final Answer:** Inverted string starting with flipped D.

---

### Question 3 (Water Image of Clock Time)
**Problem Statement:**
A clock shows time 4:40. What will be its apparent time in its water image?

**Intuition & Shortcut Trick:**
Water image time nikalne ki direct trick:
- Subtract given time from 18:30 (or 17:90 if minutes > 30).

**Step-by-Step Solution:**
1. Given time = 4:40.
2. Since minutes (40) > 30, subtract from 17:90:
   17:90 - 04:40 = 13:50 == 1:50

**Final Answer:** 1:50.

---

### Question 4 (Figure Matrix / Pattern Rotation)
**Problem Statement:**
In a 3 * 3 grid, an arrow in Row 1 points North, then North-East (45^° CW), then East (45^° CW). In Row 2, a line segment rotates 90^° CW each step. In Row 3, an arrow points South, then South-West (45^° CW). What should be the next figure in Row 3?

**Step-by-Step Solution:**
1. Row 3 pattern is 45^° Clockwise rotation:
   - Step 1: South (180^°)
   - Step 2: South-West (225^°)
   - Step 3: Rotate another 45^° CW => 270^° (West).

**Final Answer:** Arrow pointing directly West ( <= ftarrow).

---

## 3. Quick Revision & Interview Tips
- Mirror Image Shortcut: Subtract clock time from 11:60 (or 23:60).
- Water Image Shortcut: Subtract clock time from 18:30 (or 17:90).
- For Dice problems, the clockwise matching method solves 100% of standard placement questions.
