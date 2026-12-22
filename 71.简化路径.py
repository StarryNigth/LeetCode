#
# @lc app=leetcode.cn id=71 lang=python3
#
# [71] 简化路径
#

# @lc code=start
class Solution:
    def simplifyPath(self, path: str) -> str:
        # 准备一个栈
        stack = []

        # 遍历chars
        for i in path.split("/"):
            # 如果是空字符，不需要管
            if not i or i == ".":
                continue

            # 如果是 '..' 就将栈顶元素弹出
            if stack and i == "..":
                stack.pop()
                continue

            if i != "..":
                stack.append(i)

        return "/" + "/".join(stack)


# @lc code=end
