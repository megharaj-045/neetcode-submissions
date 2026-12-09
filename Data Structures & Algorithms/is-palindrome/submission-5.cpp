class Solution {
public:
    bool isPalindrome(string s) {
        string y = "";
        for(int i = 0; i < s.size(); i++) {
            if(isalnum(s[i])) {
                y += tolower(s[i]);
            }
        }
        int left = 0;
        int right = y.size()-1;
        while(left < right) {
            if(y[left] != y[right]) {
                return false;
            }
            else{
             left++;
             right--;
            }
        }
        return true;
    }
};