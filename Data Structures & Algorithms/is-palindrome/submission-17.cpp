class Solution {
public:
    bool isAlnum(char c) {
        return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
    }
    bool isPalindrome(string s) {
        int low = 0;
        int high = s.length() - 1;
        while (low < high) {
            while ((low < high) && !isAlnum(s[low])) low++;
            while ((low < high) && !isAlnum(s[high])) high--;
            if ((low < high) && toupper(s[low]) != toupper(s[high]))
                return false;
            low++;
            high--;
        }
        return true;
    }
};
