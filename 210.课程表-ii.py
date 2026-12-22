#
# @lc app=leetcode.cn id=210 lang=python3
#
# [210] 课程表 II
#
from collections import deque


# @lc code=start
class Solution:
    def findOrder(self, numCourses: int, prerequisites: list[list[int]]) -> list[int]:
        # 使用拓扑排序
        # 使用链式前向星建图
        head = [0] * numCourses  # 最开始所有的节点的头部边都是0
        n = len(prerequisites) + 1
        net = [0] * n

        to = [0] * n

        in_degree = [0] * numCourses  # 最开始所有点的入度都为0

        cnt = 1

        # 建图
        for edge in prerequisites:
            to[cnt] = edge[0]  # 第cnt号边到达的节点

            net[cnt] = head[edge[1]]  # 第cnt号边的下一条边更新

            in_degree[edge[0]] += 1  # 该点的入度加1

            head[edge[1]] = cnt  # 修正head中的第一条边

            cnt += 1

        queue = deque(i for i in range(numCourses) if in_degree[i] == 0)
        ans = []
        # 排序
        while queue:
            # 删除入度为0的节点
            u = queue.popleft()
            ans.append(u)

            e = head[u]

            while e:
                in_degree[to[e]] -= 1
                # 将新的入度为0的节点入队
                if not in_degree[to[e]]:
                    queue.append(to[e])
                e = net[e]

        return ans if len(ans) == numCourses else []


# @lc code=end
