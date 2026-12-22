#
# @lc app=leetcode.cn id=90 lang=python3
#
# [90] 子集 II
#

# @lc code=start
class Solution:
    def subsetsWithDup(self, nums: list[int]) -> list[list[int]]:
        ans = []
        tmp = []
        nums.sort()
        self.backtrack(nums, ans, tmp, 0)

        return ans

    def backtrack(self, nums: list[int], ans: list[list[int]], tmp: list[int], index):
        ans.append(tmp.copy())

        for i in range(index, len(nums)):
            if i > index and nums[i] == nums[i - 1]:
                continue
            tmp.append(nums[i])
            self.backtrack(nums, ans, tmp, i + 1)
            tmp.pop()


# @lc code=end
