# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:
    def addTwoNumbers(self, l1: Optional[ListNode], l2: Optional[ListNode]) -> Optional[ListNode]:
        dummy = ListNode()
        curr = dummy
        carry = 0
        ptr1 = l1
        ptr2 = l2

        while (ptr1 or ptr2 or carry):
            v1 = ptr1.val if ptr1 else 0
            v2 = ptr2.val if ptr2 else 0

            val = v1 + v2 + carry 
            carry = val//10
            val = val%10

            curr.next = ListNode(val)
            curr = curr.next 
            ptr1 = ptr1.next if ptr1 else None
            ptr2 = ptr2.next if ptr2 else None 

        
        return dummy.next 
