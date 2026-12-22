#
# @lc app=leetcode.cn id=74 lang=python3
#
# [74] 搜索二维矩阵
#

# @lc code=start
class Solution:
    def searchMatrix(self, matrix: list[list[int]], target: int) -> bool:
        # 得到行数和列数,以及数据总数
        m = len(matrix)
        n = len(matrix[0])
        data_count = m * n

        # 使用二分查找
        left, right = 0, data_count - 1

        while left <= right:
            mid = (left + right) >> 1

            # 将mid映射到row行，col列
            row = mid // n
            col = mid % n

            if matrix[row][col] == target:
                return True

            if matrix[row][col] > target:
                right = mid - 1
            else:
                left = mid + 1

        return False


# @lc code=end
