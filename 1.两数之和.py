#
# @lc app=leetcode.cn id=1 lang=python3
#
# [1] 两数之和
#

# @lc code=start
class Solution:
    def twoSum(self, nums: list[int], target: int) -> list[int]:
        # 放入一个集合中
        nums_dict = {}
        for i in range(len(nums)):
            nums_dict[nums[i]] = i
        # 遍历数组，看target-nums[i] 是否存在与字典中，存在就返回
        for i in range(len(nums)):
            if target - nums[i] in nums_dict:
                if i != nums_dict[target - nums[i]]:
                    return [i,nums_dict[target - nums[i]]]

        return []
# @lc code=end

