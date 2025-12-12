//    26. Remove Duplicates from Sorted Array

// TC: O(n)
//  SC: O(1)

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int i = 1, j= 1;
        while(j < n){
            if(nums[j-1] != nums[j]){
                nums[i] = nums[j];
                i++;
            }
            j++;
        }
        return i;
    }
};