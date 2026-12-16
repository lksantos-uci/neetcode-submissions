class Solution {
public:
    bool isAlphanum(char c) {
        return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9');
    }
    bool isPalindrome(string s) {
        int low = 0;
        int high = s.length() - 1;
        while (low < high) {
            while ((low < high) && !isAlphanum(s[low])) low++;
            while ((low < high) && !isAlphanum(s[high])) high--;
            if (toupper(s[low]) != toupper(s[high])) 
                return false;
            low++;
            high--;
        }
        return true;
    }
};
