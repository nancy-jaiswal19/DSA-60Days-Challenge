# Day 2 Notes – Two Pointers

## 1. Pattern Summary
Today I worked more deeply with same-direction and opposite-direction two pointers.  
Same-direction pointers help with **filtering values** or **rewriting arrays**, while opposite-direction pointers help in **sum matching** and **shrink/expand searching**.

## 2. How to Recognize This Pattern
- When the problem says “remove”, “skip”, or “filter” → same-direction two pointers  
- When checking sums in a **sorted array** → opposite-direction two pointers  
- When comparing or merging sorted arrays  
- When a slow/fast pointer technique naturally fits the logic

## 3. What I Learned / Mistakes I Made
- Slow & fast pointers work best for removing or keeping specific elements  
- Important: slow pointer marks *where the next valid element should go*  
- Merging from the end avoids overwriting data in Merge Sorted Array  
- For sum problems, shrinking left/right depends on whether the sum is smaller or larger  
- Need to remember to skip duplicates in 3Sum (if solved today or tomorrow)

## 4. Problem Notes

### 1. Remove Duplicates from Sorted Array
- Use slow pointer to store unique values  
- Fast pointer checks all elements  
- Overwrite nums[slow] only when a new unique value is found  
- Final answer = slow pointer index  

### 2. Remove Element
- Similar structure as duplicate removal  
- Slow pointer stores kept values  
- Fast pointer scans full array  
- Skip the target element, copy all others  
- Return new length  

