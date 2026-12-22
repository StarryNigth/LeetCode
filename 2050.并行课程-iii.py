#
# @lc app=leetcode.cn id=2050 lang=python3
#
# [2050] 并行课程 III
#

from collections import deque
from typing import List


# @lc code=start
class Solution:
    def minimumTime(self, n: int, relations: List[List[int]], time: List[int]) -> int:
        # 拓扑排序
        m = len(relations) + 1  # 边的数量

        head = [0] * (n + 1)

        next_edge = [0] * m

        to = [0] * m

        in_degree = [0] * (n + 1)

        in_degree[0] = 1

        cnt = 1
        # 链式前向星建图
        for edge in relations:
            to[cnt] = edge[1]

            next_edge[cnt] = head[edge[0]]

            head[edge[0]] = cnt

            in_degree[edge[1]] += 1

            cnt += 1

        dp = [0] * (n + 1)
        queue = deque(i for i in range(1, n + 1) if in_degree[i] == 0)
        for i in range(1, n + 1):
            if in_degree[i] == 0:
                dp[i] = time[i - 1]

        ans = 0
        while queue:
            u = queue.popleft()
            ans = max(ans, dp[u])
            e = head[u]
            while e:
                v = to[e]
                dp[v] = max(dp[v], dp[u] + time[v - 1])
                in_degree[v] -= 1
                if in_degree[v] == 0:
                    queue.append(v)
                e = next_edge[e]

        return ans


# @lc code=end
