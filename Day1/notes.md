# Day 1 Notes – Two Pointers

## 1. Pattern Summary
Two pointers is a technique where we use two indices (left and right) on an array or string.  
They either move towards each other (opposite direction) or move in the same direction.  
This helps reduce time from O(n²) → O(n) by avoiding nested loops.

## 2. How to Recognize This Pattern
- Array/string problems involving checking both ends  
- Sorted array + find pair / target sum  
- Palindrome-type questions  
- Problems asking to reverse, compare, or shrink the search space  
- Remove/skip elements while scanning

## 3. What I Learned / Mistakes I Made
- I used to move both pointers randomly; now I understand rules:
  - If sum is too small → move left forward
  - If sum is too large → move right backward
- Opposite direction pointers are great for pair problems
- Same-direction pointers work like filtering (remove duplicates / move zeroes)
- Important: movement depends on condition, not guessing

## 4. Problem Notes

### 1. Reverse String
- Use left at start, right at end
- Swap characters, then left++, right--
- Continue until left meets right

### 2. Valid Palindrome
- Skip non-alphanumeric characters
- Compare characters from both ends
- Move inward if match; return false if mismatch

### 3. Two Sum II (sorted)
- If nums[left] + nums[right] < target → left++
- If > target → right--
- If equal → return indices

### 4. Move Zeroes
- Right pointer scans array
- Left pointer stores position to place next non-zero
- Swap when non-zero found
