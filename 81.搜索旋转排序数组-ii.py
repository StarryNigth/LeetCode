#
# @lc app=leetcode.cn id=81 lang=python3
#
# [81] 搜索旋转排序数组 II
#

# @lc code=start
class Solution:
    def search(self, nums: list[int], target: int) -> bool:
        # 整个数组从中间切开，必定有一边是有序的一边是无序的
        left, right = 0, len(nums) - 1

        while left <= right:
            mid = (left + right) >> 1

            if nums[mid] == target:  # 找到了
                return True

            if nums[left] == nums[mid] and nums[mid] == nums[right]:
                left += 1
                right -= 1

            # 左边有序
            elif nums[left] <= nums[mid]:
                if target < nums[mid] and target >= nums[left]:
                    right = mid - 1
                else:
                    left = mid + 1

            else:  # 右边有序
                if target > nums[mid] and target <= nums[right]:
                    left = mid + 1
                else:
                    right = mid - 1

        return False


# @lc code=end
