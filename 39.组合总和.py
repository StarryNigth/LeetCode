#
# @lc app=leetcode.cn id=39 lang=python3
#
# [39] 组合总和
#

# @lc code=start
class Solution:
    def combinationSum(self, candidates: list[int], target: int) -> list[list[int]]:
        ans = []  # 答案列表
        tmp = []  # 存储单个答案

        self.backstack(ans, tmp, candidates, 0, target)

        return ans

    def backstack(
        self, ans: list[list[int]], tmp: list[int], candidates: list[int], index, target
    ):
        # 选够数了
        if target == 0:
            ans.append(tmp.copy())
            return

        # 每层都从当前index开始选数
        for i in range(index, len(candidates)):
            if target - candidates[i] >= 0:
                # 选择当前数
                tmp.append(candidates[i])

                # 选择下一个数
                self.backstack(ans, tmp, candidates, i, target - candidates[i])

                tmp.pop()


# @lc code=end
