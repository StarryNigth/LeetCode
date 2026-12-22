#
# @lc app=leetcode.cn id=86 lang=python3
#
# [86] 分隔链表
#

# @lc code=start
# Definition for singly-linked list.
class ListNode:
    def __init__(self, val=0, next=None):
        self.val = val
        self.next = next


class Solution:
    def partition(self, head: ListNode | None, x: int) -> ListNode | None:
        # 准备两个新链表，一个存放比目标值大的，一个准备比目标值小的
        larger_list = ListNode()

        smaller_list = ListNode()

        # 从开始遍历head
        cur = head
        tail_larger, tail_smaller = larger_list, smaller_list

        while cur:
            # 小于目标值，放在smaller_list中，大于目标值，放在larger_list中
            if cur.val < x:
                tail_smaller.next = cur
                tail_smaller = cur
            else:
                tail_larger.next = cur
                tail_larger = cur

            cur = cur.next
        tail_larger.next = None
        tail_smaller.next = larger_list.next

        return smaller_list.next


# @lc code=end
