#
# @lc app=leetcode.cn id=78 lang=python3
#
# [78] 子集
#

# @lc code=start
class Solution:
    def subsets(self, nums: list[int]) -> list[list[int]]:
        ans = [[]]
        tmp = []

        self.backtrack(nums, ans, tmp, 0)

        return ans

    def backtrack(self, nums: list[int], ans: list[list[int]], tmp: list[int], index):

        for i in range(index, len(nums)):
            tmp.append(nums[i])
            ans.append(tmp.copy())
            self.backtrack(nums, ans, tmp, i + 1)
            tmp.pop()


# @lc code=end
