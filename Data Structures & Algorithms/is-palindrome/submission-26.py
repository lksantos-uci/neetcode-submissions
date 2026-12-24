class Solution:
    def isAlnum(self, s: str) -> bool:
        return (s >= 'a' and s <= 'z') or (s >= 'A' and s <= 'Z') or (s >= '0' and s <= '9')
    def isPalindrome(self, s: str) -> bool:
        low = 0
        high = len(s) - 1
        while low < high:
            while low < high and not self.isAlnum(s[low]): 
                low += 1
            while low < high and not self.isAlnum(s[high]): 
                high -= 1
            if s[low].lower() != s[high].lower():
                return False
            low += 1
            high -= 1
        return True
