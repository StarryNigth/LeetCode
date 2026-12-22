#
# @lc app=leetcode.cn id=839 lang=python3
#
# [839] 相似字符串组
#

# @lc code=start
class Solution:
    def numSimilarGroups(self, strs: list[str]) -> int:
        # 遍历字符串中的每个字符串，判断它们是不是相似字符串

        n = len(strs)
        ans = n
        parent = [i for i in range(n)]
        for i in range(n):
            for j in range(i + 1, n):
                flag = 0
                for x, y in zip(strs[i], strs[j]):
                    if flag > 2:
                        break
                    if x != y:
                        flag += 1

                if flag <= 2 and self.union(i, j, parent):
                    ans -= 1

        return ans

    # 定义并查集的两个操作
    def find(self, x, parent: list[int]):
        if x != parent[x]:
            parent[x] = self.find(parent[x], parent)

        return parent[x]

    def union(self, x, y, parent: list[int]):
        x_root = self.find(x, parent)
        y_root = self.find(y, parent)

        if x_root != y_root:
            parent[x_root] = y_root
            return True

        return False


# @lc code=end
