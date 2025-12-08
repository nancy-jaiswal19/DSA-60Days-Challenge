//   283. Move Zeroes

// TC: O(n)
//  SC: O(1)

class Solution {
public:
    void moveZeroes(vector<int>& nums) {

      int n = nums.size();

       // where the next non-zero should go
      int i= 0;

      for(int j =0;j<n;j++){
        if(nums[j] != 0){
            swap(nums[i],nums[j]);
            i++;
        }
      } 
    }
};