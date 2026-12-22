#
# @lc app=leetcode.cn id=827 lang=python3
#
# [827] 最大人工岛
#

# @lc code=start
class Solution:
    def largestIsland(self, grid: list[list[int]]) -> int:
        m, n = len(grid), len(grid[0])

        # 对每个初始岛屿打赏标签
        idx = 2
        idx_dict = {}
        for i in range(m):
            for j in range(n):
                if grid[i][j] == 1:
                    idx_dict[idx] = 0
                    self.dfs(i, j, grid, m, n, idx, idx_dict)
                    idx += 1

        ans = 0

        for val in idx_dict.values():
            ans = max(ans, val)

        for i in range(m):
            for j in range(n):
                if grid[i][j] != 0:
                    continue

                sum_set = set()
                if i != 0:
                    sum_set.add(grid[i - 1][j])
                if i != m - 1:
                    sum_set.add(grid[i + 1][j])
                if j != 0:
                    sum_set.add(grid[i][j - 1])
                if j != n - 1:
                    sum_set.add(grid[i][j + 1])

                tmp = 1

                for k in iter(sum_set):
                    if k != 0:
                        tmp += idx_dict[k]
                ans = max(ans, tmp)

        return ans

    def dfs(self, i, j, grid, m, n, idx, idx_dict):
        if i < 0 or i == m or j < 0 or j == n or grid[i][j] != 1:
            return

        idx_dict[idx] += 1
        grid[i][j] = idx

        self.dfs(i + 1, j, grid, m, n, idx, idx_dict)
        self.dfs(i - 1, j, grid, m, n, idx, idx_dict)
        self.dfs(i, j + 1, grid, m, n, idx, idx_dict)
        self.dfs(i, j - 1, grid, m, n, idx, idx_dict)


# @lc code=end
