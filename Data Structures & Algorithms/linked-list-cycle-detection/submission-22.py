# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:
    def hasCycle(self, head: Optional[ListNode]) -> bool:
        prev, curr = head, head
        while curr and curr.next:
            curr = curr.next.next
            prev = prev.next
            if prev == curr:
                return True
        return False