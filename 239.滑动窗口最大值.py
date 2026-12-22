#
# @lc app=leetcode.cn id=239 lang=python3
#
# [239] 滑动窗口最大值
#

# @lc code=start
class Solution:
    def maxSlidingWindow(self, nums: List[int], k: int) -> List[int]:
        # 定义一个双端队列
        deque = []  # 用列表来模拟双端队列

        ans = []

        # 定义left，right用来确定滑动窗口的范围
        left, right = 0, k - 1

        # 先往队列里面放入前k个元素
        for i in range(k):
            # 如果队列不为空，并且当前元素大于队列尾部的元素，则将队列尾部元素弹出
            while deque and nums[i] >= nums[deque[-1]]:
                deque.pop()

            # 将当前元素的索引加入队列
            deque.append(i)

        # 循环挨个将滑动窗口的最大值加入结果列表
        while right < len(nums):
            # 将当前窗口的最大值加入结果列表
            ans.append(nums[deque[0]])

            # 移动窗口
            left += 1
            right += 1

            #  如果队列头已经不在窗口范围内，则将队列头弹出
            if deque and deque[0] < left:
                deque.pop(0)

            # 处理下一个元素
            while deque and right < len(nums) and nums[right] >= nums[deque[-1]]:
                deque.pop()

            if right < len(nums):
                deque.append(right)

        return ans


# @lc code=end
