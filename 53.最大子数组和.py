#
# @lc app=leetcode.cn id=53 lang=python3
#
# [53] 最大子数组和
#

# @lc code=start
class Solution:
    def maxSubArray(self, nums: list[int]) -> int:
        max_ans = nums[0]
        max_i = nums[0]

        # 从左向右遍历nums
        for i in range(1, len(nums)):
            # 前面的加上现在的与现在的对比
            max_i = max(nums[i], max_i + nums[i])

            max_ans = max(max_ans, max_i)

        return max_ans


# @lc code=end
