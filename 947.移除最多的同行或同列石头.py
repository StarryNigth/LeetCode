#
# @lc app=leetcode.cn id=947 lang=python3
#
# [947] 移除最多的同行或同列石头
#
from typing import List


# @lc code=start
class Solution:
    def removeStones(self, stones: List[List[int]]) -> int:
        row_dict, col_dict = {}, {}  # 判断当前行列有没有石头

        n = len(stones)

        ans = 0

        parent = [i for i in range(n)]

        for i, (row, col) in enumerate(stones):  # i是第i个石头
            # 看同一行有没有石头
            if row in row_dict and self.union(i, row_dict[row], parent):  # 存在，合并
                ans += 1

            else:
                row_dict[row] = i

            # 同一列有没有石头
            if col in col_dict and self.union(i, col_dict[col], parent):
                ans += 1
            else:
                col_dict[col] = i

        return ans

    def find(self, x, parent):
        if x != parent[x]:
            parent[x] = self.find(parent[x], parent)

        return parent[x]

    def union(self, x, y, parent):
        x_root = self.find(x, parent)
        y_root = self.find(y, parent)

        if x_root != y_root:
            parent[x_root] = y_root
            return True

        return False


# @lc code=end
