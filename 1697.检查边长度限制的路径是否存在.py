#
# @lc app=leetcode.cn id=1697 lang=python3
#
# [1697] 检查边长度限制的路径是否存在
#

# @lc code=start
class Solution:
    def distanceLimitedPathsExist(
        self, n: int, edgeList: list[list[int]], queries: list[list[int]]
    ) -> list[bool]:
        # 对edgelist中边的权重进行排序，保证如果两个点之间有多条边加入到最小生成树中的边是权重是最小的那条
        edgeList.sort(key=lambda x: x[2])

        parent = [i for i in range(n)]

        # 使用并查集获取最小生成树
        def find(x):
            if parent[x] != x:
                parent[x] = find(parent[x])

            return parent[x]

        def union(x, y):
            x_root = find(x)
            y_root = find(y)

            parent[x_root] = y_root

        ans = [False] * len(queries)

        num = 0

        for i, (x, y, limit) in sorted(enumerate(queries), key=lambda row: row[1][2]):
            while num < len(edgeList) and edgeList[num][2] < limit:
                union(edgeList[num][0], edgeList[num][1])
                num += 1

            ans[i] = find(x) == find(y)

        return ans


# @lc code=end
