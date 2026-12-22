#
# @lc app=leetcode.cn id=2421 lang=python3
#
# [2421] 好路径的数目
#

# @lc code=start
class Solution:
    def numberOfGoodPaths(self, vals: list[int], edges: list[list[int]]) -> int:
        n = len(vals)

        parent = [i for i in range(n)]

        max_size = [1] * n

        edges.sort(key=lambda l: max(vals[l[0]], vals[l[1]]))
        print(edges)

        ans = n
        for i in edges:
            ans += self.union(i[0], i[1], parent, vals, max_size)

        return ans

    def find(self, x, parent):
        if x != parent[x]:
            parent[x] = self.find(parent[x], parent)

        return parent[x]

    def union(self, x, y, parent, vals, max_size):
        x_root = self.find(x, parent)
        y_root = self.find(y, parent)

        if x_root != y_root:
            # 每次都将更大的数作为根节点
            if vals[x_root] == vals[y_root]:  # 两个集合最大值相同，记录路径
                res = max_size[x_root] * max_size[y_root]

                parent[x_root] = y_root
                max_size[y_root] += max_size[x_root]

                return res
            elif vals[x_root] > vals[y_root]:  # 将y_root的集合挂在x_root的集合下
                parent[y_root] = x_root

                return 0
            else:
                parent[x_root] = y_root

                return 0


# @lc code=end
