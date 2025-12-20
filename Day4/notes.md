# Day 4 Notes – Two Pointers

## 1. Pattern Summary
Today I practiced two pointers with a **greedy approach** and **sequence matching**.  
I learned how pointer movement decisions directly affect the result and how to handle simple matching problems efficiently.

## 2. How to Recognize This Pattern
- When maximizing or minimizing something between two indices
- When matching characters between two strings
- When comparing left and right values and shrinking the search space
- When order matters but skipping is allowed

## 3. What I Learned / Mistakes I Made
- In Container With Most Water, always move the pointer with smaller height
- Moving the larger height pointer never increases area
- Is Subsequence uses same-direction pointers
- Advance pointer only when characters match

## 4. Problem Notes

### 1. Container With Most Water
- Start with left at 0 and right at end
- Calculate area = min(height[left], height[right]) * (right - left)
- Move the pointer with smaller height
- Keep track of maximum area

### 2. Is Subsequence
- Use two pointers on s and t
- If characters match, move both pointers
- Else move pointer on t only
- If s pointer reaches end, return true
