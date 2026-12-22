#
# @lc app=leetcode.cn id=60 lang=python3
#
# [60] 排列序列
#

# @lc code=start
class Solution:
    def getPermutation(self, n: int, k: int) -> str:
        # 一个存放数字的数组num_list
        num_list = [i for i in range(1,n + 1)]

        # 同 31 下一个排列 找k - 1次
        for _ in range(k - 1):
            # 从后往前找，只要i - 1位置比 i 位置大，说明从i - 1 到end的位置已经排到最大（排完了），
            # 找到一个没有被排完的数，在从后往前找第一个小于i - 1位置的数，这是下一个排序
            for i in range(n - 1 , 0,-1):
                if num_list[i] > num_list[i - 1]:
                    num1 = i - 1
                    break;
            
            for i in range(n - 1 , 0 , -1):
                if num_list[num1] < num_list[i]:
                    num_list[num1],num_list[i] = num_list[i],num_list[num1]
                    # 交换完将num_list + 1 到end的位置逆序
                    left = num1 + 1
                    right = n - 1

                    while left < right:
                        num_list[left],num_list[right] = num_list[right],num_list[left]
                        left += 1
                        right -= 1
                    break;


        return ''.join([str(i) for i in num_list])
# @lc code=end

