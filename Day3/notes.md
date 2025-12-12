# Day 3 Notes – Two Pointers

## 1. Pattern Summary
Today I learned how two pointers work when:
- Moving **from the end** (Merge Sorted Array)
- Used **inside a sorted list** with an outer loop (3Sum)

These variations strengthen how I control pointer movement based on conditions.

## 2. How to Recognize This Pattern
- When merging or combining sorted arrays → two pointers from the end
- When problem asks for pairs/triplets that sum to a value → two pointers inside a loop
- When avoiding extra space is required
- When skipping duplicates is needed

## 3. What I Learned / Mistakes I Made
- In Merge Sorted Array: always start filling from the end to avoid overwriting nums1
- In 3Sum: must sort the array first
- Learned to skip duplicate elements using while loops
- Understood how left/right shrink window based on current sum

## 4. Problem Notes

### 1. Merge Sorted Array
- Start from back of nums1 and nums2
- Compare largest elements and fill from the end
- Decrement pointers accordingly
- Handles in-place merging without losing data

### 2. 3Sum
- Sort the array
- Fix i, then use left and right pointers to find target = -nums[i]
- If sum < 0 → left++
- If sum > 0 → right--
- If sum == 0 → store triplet and skip duplicates
