//  125. Valid Palindrome

// TC: O(n)
//  SC: O(1)

class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0, right = s.size() - 1;

        while (left < right) {
            // Convert to uppercase later when comparison happens
            if (!isalnum(s[left])) {
                left++;
                continue;
            }
            if (!isalnum(s[right])) {
                right--;
                continue;
            }

            char a = toupper(s[left]);
            char b = toupper(s[right]);

            if (a != b) return false;

            left++;
            right--;
        }
        return true;
    }
};
