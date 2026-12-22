#
# @lc app=leetcode.cn id=200 lang=python3
#
# [200] 岛屿数量
#
from typing import List

# @lc code=start


# 洪水填充（深度优先）
class Solution:
    def numIslands(self, grid: List[List[str]]) -> int:
        # 每遍历一个岛屿，就将该岛屿完全填充为0，
        m, n = len(grid), len(grid[0])

        ans = 0
        for i in range(m):
            for j in range(n):
                if grid[i][j] == "1":
                    ans += 1
                    self.dfs(i, j, grid, m, n)

        return ans

    def dfs(self, i, j, grid: list[list[int]], m, n):
        if i < 0 or i == m or j < 0 or j == n or grid[i][j] != "1":
            return

        grid[i][j] = "0"

        self.dfs(i + 1, j, grid, m, n)
        self.dfs(i, j + 1, grid, m, n)
        self.dfs(i - 1, j, grid, m, n)
        self.dfs(i, j - 1, grid, m, n)


# 并查集
class Solution2:
    def numIslands(self, grid: List[List[str]]) -> int:
        m, n = len(grid), len(grid[0])
        parent = [i for i in range(m * n)]

        ans = sum(row.count("1") for row in grid)

        for i in range(m):
            for j in range(n):
                # 判断当前数的左右能不能合并
                if grid[i][j] == "0":
                    continue

                if (
                    j + 1 < n
                    and grid[i][j + 1] == "1"
                    and self.union(i * n + j, i * n + j + 1, parent)
                ):
                    ans -= 1

                if i + 1 < m and (
                    grid[i + 1][j] == "1"
                    and self.union(i * n + j, (i + 1) * n + j, parent)
                ):
                    ans -= 1

        return ans

    def find(self, x, parent: list[int]):
        if x != parent[x]:
            parent[x] = self.find(parent[x], parent)

        return parent[x]

    def union(self, x, y, parent: list[int]):
        x_root = self.find(x, parent)
        y_root = self.find(y, parent)

        if x_root != y_root:
            parent[x_root] = parent[y_root]
            return True

        return False


# @lc code=end
