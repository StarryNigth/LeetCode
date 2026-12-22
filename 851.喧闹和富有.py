#
# @lc app=leetcode.cn id=851 lang=python3
#
# [851] 喧闹和富有
#

from collections import deque
from typing import List


# @lc code=start
class Solution:
    def loudAndRich(self, richer: List[List[int]], quiet: List[int]) -> List[int]:
        # 使用链式前向星建图
        m, n = len(quiet), len(richer) + 1  # m是节点个数，n是边的数量
        head = [0] * m

        next_edge = [0] * n

        to = [0] * n

        in_digree = [0] * m

        cnt = 1
        # 建图,遍历边
        for edge in richer:
            to[cnt] = edge[1]

            next_edge[cnt] = head[edge[0]]

            head[edge[0]] = cnt

            in_digree[edge[1]] += 1

            cnt += 1

        # 从入度为0的节点往后
        ans = list(range(m))

        queue = deque([i for i in range(m) if in_digree[i] == 0])

        while queue:
            u = queue.popleft()  # 删除入度为0的节点
            e = head[u]
            # u节点后面的节全部更新
            while e:
                ans[to[e]] = (
                    ans[to[e]] if quiet[ans[to[e]]] <= quiet[ans[u]] else ans[u]
                )

                in_digree[to[e]] -= 1

                if in_digree[to[e]] == 0:
                    queue.append(to[e])

                e = next_edge[e]

        return ans


# @lc code=end
