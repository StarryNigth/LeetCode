#
# @lc app=leetcode.cn id=765 lang=python3
#
# [765] 情侣牵手
#

# @lc code=start
class Solution:
    def minSwapsCouples(self, row: list[int]) -> int:
        n = len(row)

        sets = n // 2  # 初始默认编号相同的情侣在一个集合

        parent = [i for i in range(n // 2)]

        for i in range(0, n, 2):
            if self.union(row[i] // 2, row[i + 1] // 2, parent):
                sets -= 1

        return n // 2 - sets

    # 写两个并查集操作
    def find(self, x, parent: list[int]):
        if x != parent[x]:
            parent[x] = self.find(parent[x], parent)

        return parent[x]

    def union(self, x, y, parent: list[int]):
        x_parent = self.find(x, parent)

        y_parent = self.find(y, parent)

        if x_parent != y_parent:
            parent[x_parent] = y_parent
            return True
        return False


# @lc code=end
