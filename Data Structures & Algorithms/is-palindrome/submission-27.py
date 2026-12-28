class Solution:
    def isAlnum(self, s: str) -> bool:
        return (ord('a') <= ord(s) <= ord('z')) or (ord('A') <= ord(s) <= ord('Z')) or (ord('0') <= ord(s) <= ord('9'))
    def isPalindrome(self, s: str) -> bool:
        low = 0
        high = len(s) - 1
        while low < high:
            while (low < high) and not self.isAlnum(s[low]):
                low += 1
            while (low < high) and not self.isAlnum(s[high]):
                high -= 1               
            if s[low].upper() != s[high].upper():
                return False
            low += 1
            high -= 1
        return True