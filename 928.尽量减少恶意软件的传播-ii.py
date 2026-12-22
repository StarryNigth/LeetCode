#
# @lc app=leetcode.cn id=928 lang=python3
#
# [928] 尽量减少恶意软件的传播 II
#

# @lc code=start
class Solution:
    def minMalwareSpread(self, graph: list[list[int]], initial: list[int]) -> int:
        # 需要一个parent数组保存正常节点所在集合的代表节点
        n = len(graph)
        parent = [i for i in range(n)]

        # 需要一个initial_list保存被感染的节点
        selection = [0 for i in range(n)]

        for i in initial:
            selection[i] = 1

        # 开始合并
        for i in range(n):
            for j in range(n):
                if graph[i][j] == 1 and not selection[i] and not selection[j]:
                    self.union(i, j, parent)

        nums_node = [set() for i in range(n)]
        # 检查每个集合会被多少个节点感染
        for i in initial:
            for j in range(n):
                if not selection[j] and graph[i][j]:
                    nums_node[self.find(j, parent)].add(i)

        count = [0 for i in range(n)]
        for i in range(n):
            if len(nums_node[i]) != 1:
                continue

            v = next(iter(nums_node[i]))
            for w in range(n):
                if self.find(w, parent) == self.find(i, parent):
                    count[v] += 1

        ans = min(initial)

        for i in initial:
            if count[i] > count[ans] or (count[i] == ans and i < ans):
                ans = i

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


# @lc code=end
