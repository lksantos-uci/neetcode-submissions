class Solution {
public:
    bool isAlnum(char c) {
        return (((c >= 'a') && (c <= 'z')) || 
        ((c >= 'A') && (c <= 'Z')) || 
        ((c >= '0') && (c <= '9')));
    }
    bool isPalindrome(string s) {
        int low = 0;
        int high = s.length() - 1;
        while (low < high) {
            while ((low < high) && (!isAlnum(s[low]))) low++;
            while ((low < high) && (!isAlnum(s[high]))) high--;
            if (toupper(s[low]) != toupper(s[high]))
                return false;
            low += 1;
            high -= 1;
        }
        return true;
    }
};
