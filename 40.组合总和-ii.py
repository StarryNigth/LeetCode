#
# @lc app=leetcode.cn id=40 lang=python3
#
# [40] 组合总和 II
#

# @lc code=start
class Solution:
    def combinationSum2(self, candidates: list[int], target: int) -> list[list[int]]:
        # 最终答案
        ans = []

        # 存储中间答案
        tmp = []

        # 对原始列表进行排序，方便后续去重和剪枝
        candidates.sort()

        self.backtrack(ans, tmp, candidates, 0, target)

        return ans

    def backtrack(
        self, ans: list[list[int]], tmp: list[int], candidates: list[int], index, target
    ):
        if target == 0:
            ans.append(tmp.copy())

        for i in range(index, len(candidates)):
            # 去重，如果当前数和上一个数相同，说明已经在上一次被选过了，不能再选
            if i > index and candidates[i] == candidates[i - 1]:
                continue

            if target - candidates[i] >= 0:
                tmp.append(candidates[i])
                self.backtrack(ans, tmp, candidates, i + 1, target - candidates[i])
                tmp.pop()
            else:  # 剪枝，数组是被排序过的，如果当前数大于target那么下面的数肯定大于
                break


# @lc code=end
