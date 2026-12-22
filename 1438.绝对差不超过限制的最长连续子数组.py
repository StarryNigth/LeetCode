#
# @lc app=leetcode.cn id=1438 lang=python3
#
# [1438] 绝对差不超过限制的最长连续子数组
#

# @lc code=start
class Solution:
    def longestSubarray(self, nums: list[int], limit: int) -> int:
        # 需要准备两个双端队列，一个维护最大值，一个维护最小值
        max_deque = []
        min_deque = []

        # 定义left，right用来确定滑动窗口的范围
        left, right = 0, 0

        ans = 0

        while right < len(nums):
            # 维护最大值的双端队列
            while max_deque and nums[right] > max_deque[-1]:
                max_deque.pop()

            max_deque.append(nums[right])

            # 维护最小值的双端队列
            while min_deque and nums[right] < min_deque[-1]:
                min_deque.pop()

            min_deque.append(nums[right])

            # 如果当前窗口的最大值和最小值的差大于limit，则需要移动left指针
            while max_deque[0] - min_deque[0] > limit:
                # 如果左边的元素是最大值或最小值，则需要从对应的双端队列中移除
                if nums[left] == max_deque[0]:
                    max_deque.pop(0)
                if nums[left] == min_deque[0]:
                    min_deque.pop(0)
                left += 1
            # 更新答案
            ans = max(ans, right - left + 1)

            right += 1

        return ans


# @lc code=end
