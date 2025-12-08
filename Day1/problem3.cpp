//   167. Two Sum II - Input Array Is Sorted

// TC: O(n)
//  SC: O(1)

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> v;
        int n = numbers.size();
        int left = 0, right = n-1;

        while(left < right){
            // if target matches
            if(numbers[left] + numbers[right] == target){

                v.push_back(left+1);
                v.push_back(right+1);
                break;

            }
            // if number is greater than target
            else if(numbers[left] + numbers[right] > target) right--;
            // Less than target
            else left++;
        }
        return v;
    }
};