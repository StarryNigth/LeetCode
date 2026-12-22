#
# @lc app=leetcode.cn id=862 lang=python3
#
# [862] 和至少为 K 的最短子数组
#
from collections import deque
from typing import List


# @lc code=start
class Solution:
    def shortestSubarray(self, nums: List[int], k: int) -> int:
        # 求出nums的前缀和，求前缀和的目的是：方便得到i到i+m这个区间的累加和
        # 直接用滑动窗口的问题，没有单调性，窗口扩大的时候，累加和不一定是增长的
        pre_sum_arr = [0]  # 把0位置设置为0
        for i in range(len(nums)):
            pre_sum_arr.append(nums[i] + pre_sum_arr[i])

        ans = len(nums) + 1

        # 设置单调队列
        dq = deque([0])
        # 遍历前缀和数组
        for i in range(1, len(pre_sum_arr)):
            # 当前数减去队头数字，符合条件，记录答案并且将队头出队，
            # 因为当前数以及和队头数组成了一个符合条件的区间，后面就算有数能与队头组成符合条件的区间，也没有这个区间短
            while dq and pre_sum_arr[i] - pre_sum_arr[dq[0]] >= k:
                ans = min(ans, i - dq[0])
                dq.popleft()

            # 如果当前数小于队尾数，那么就将队尾数字出队
            # 因为后面如果有数能和队尾数组成符合条件的区间，那么必定能和比队尾数小的数组成符合条件的区间，并且当前数在后，区间会更短
            while dq and pre_sum_arr[i] <= pre_sum_arr[dq[-1]]:
                dq.pop()

            # 将当前数字入队
            dq.append(i)

        return ans if ans != len(nums) + 1 else -1


if __name__ == "__main__":
    s = Solution()
    print(s.shortestSubarray([1], 1))
# @lc code=end
