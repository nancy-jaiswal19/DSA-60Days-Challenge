## Sliding Window Template (Variable Size)

int left = 0;
for (int right = 0; right < n; right++) {

    1. Expand the window by including nums[right]

    while (window_is_invalid) {
        2. Shrink from the left
        
        left++;
    }

    3. Update your answer (max/min/count)
}

# Fixed Window Template:
## Sliding Window Template (Fixed Size K)

int windowSum = 0;

for (int i = 0; i < n; i++) {
    windowSum += nums[i];

    if (i >= k - 1) {
         process answer here
        
        windowSum -= nums[i - k + 1];
    }
}

