//   88. Merge Sorted Array

// ⏱ Time Complexity: O(m + n)
// ⏳ Space Complexity: O(1)

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

        int i = m-1;   // last valid element in nums1
        int j = n-1;   // last element in nums2
        int l = nums1.size()-1;  // last position in nums1

        while(i >=0 && j >= 0 ){
            
            if(nums1[i] > nums2[j]){
                nums1[l--] = nums1[i];
                i--;
            } else{
                nums1[l--] = nums2[j];
                j--;
            }

        }

        // If nums2 still has elements left
        while(j >= 0){
            nums1[l--] = nums2[j];
            j--;
        }
    }
};
