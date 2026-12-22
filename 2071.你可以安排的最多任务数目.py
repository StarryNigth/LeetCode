#
# @lc app=leetcode.cn id=2071 lang=python3
#
# [2071] 你可以安排的最多任务数目
#
from collections import deque


# @lc code=start
class Solution:
    def maxTaskAssign(
        self, tasks: List[int], workers: List[int], pills: int, strength: int
    ) -> int:
        # 使用二分查找 + 贪心 + 单调队列
        m, n = len(tasks), len(workers)
        left, right = 0, min(m, n)
        tasks.sort()
        workers.sort()

        def check(k):
            # 每次都找最大的k个工人以及最小的k个任务
            dq = deque()
            wks = workers[n - k :]
            p = pills
            task_index = 0

            # 每次找一个工人
            for wk in wks:
                while task_index < k and wk >= tasks[task_index]:
                    dq.append(tasks[task_index])
                    task_index += 1

                if not dq or wk < dq[0]:
                    # 吃药
                    while task_index < k and p and wk + strength >= tasks[task_index]:
                        dq.append(tasks[task_index])
                        task_index += 1

                    if not dq or not p:
                        return False
                    else:
                        p -= 1
                        dq.pop()

                else:
                    dq.popleft()

            return not dq and task_index == k

        ans = 0
        while left <= right:
            mid = (left + right) >> 1

            if check(mid):
                ans = mid
                # 去找更大的
                left = mid + 1
            else:  # 找更小的
                right = mid - 1

        return ans


# @lc code=end
