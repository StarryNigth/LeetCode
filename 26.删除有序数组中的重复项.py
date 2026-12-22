#
# @lc app=leetcode.cn id=26 lang=python3
#
# [26] 删除有序数组中的重复项
#

# @lc code=start
class Solution:
    def removeDuplicates(self, nums: list[int]) -> int:
        # 使用快慢指针

        slow = 0  # 慢指针负责维护符合条件的区间

        fast = 1  # 快指针

        while fast < len(nums):
            # 如果快慢指针指向的数不相等，慢指针向前走一步，将快指针的值赋值给满指针
            if nums[fast] != nums[slow]:
                slow += 1
                nums[slow] = nums[fast]

            fast += 1

        return slow + 1


# @lc code=end
