#
# @lc app=leetcode.cn id=92 lang=python3
#
# [92] 反转链表 II
#

# @lc code=start
# Definition for singly-linked list.
class ListNode:
    def __init__(self, val=0, next=None):
        self.val = val
        self.next = next


class Solution:
    def reverseBetween(
        self, head: ListNode | None, left: int, right: int
    ) -> ListNode | None:
        if not head:
            return None

        # 保存反转列表前的节点
        pre = ListNode(0, head)

        pre_head = pre

        # 将pre往前移动
        for i in range(left - 1):
            pre = pre.next

        cur: ListNode = head

        for i in range(left - 1):
            cur = cur.next

        pre.next = self.reverse_list(cur, right - left)

        return pre_head.next

    def reverse_list(self, front: ListNode, n: int) -> ListNode:
        """
        从front节点反转n次
        """
        cur: ListNode = front

        next_node: ListNode = front.next

        while n:
            back = next_node.next

            next_node.next = cur

            cur = next_node

            next_node = back

            n -= 1

        front.next = next_node

        return cur


# @lc code=end
