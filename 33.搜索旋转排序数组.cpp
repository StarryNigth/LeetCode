/*
 * @lc app=leetcode.cn id=33 lang=cpp
 *
 * [33] 搜索旋转排序数组
 */

#include <vector>
using namespace std;

// @lc code=start
class Solution {
public:
    int search(vector<int>& nums, int target) {

        if(nums.size() == 1)
        {
            return target == nums[0] ? 0 : -1;
        }

        if(nums.size() == 0)
            return -1;


        int l = 0,r = nums.size() - 1;

        while(l <= r)
        {
            int mid = (l + r) / 2;

            if(nums[mid] == target)
                return mid;

            // 二分查找，中间切开必定至少有一边是有序的
            // 左边有序 ，
            if(nums[l] < nums[mid])
            {
                // target在左边
                if(nums[l] <= target && nums[mid] >= target)
                {
                    r = mid - 1;
                }
                // target在右边
                else
                {
                    l = mid + 1;
                }
            }
            else
            {
                // target在右边
                if(nums[mid+1] <= target && nums[r] >= target)
                {
                    l = mid + 1;
                }
                else{
                    r = mid - 1;
                }
            }
        }

        return -1;
    }
};
// @lc code=end

