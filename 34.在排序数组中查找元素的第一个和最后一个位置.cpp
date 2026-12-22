/*
 * @lc app=leetcode.cn id=34 lang=cpp
 *
 * [34] 在排序数组中查找元素的第一个和最后一个位置
 */

#include <vector>
using namespace std;


// @lc code=start
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {

        if(nums.size() == 0)
            return vector<int>{-1,-1};

        // 二分查找，找target第一次出现的下标以及第一个比target大的下标

        int left = 0,right = nums.size() - 1;
        int lans = 0,rans = nums.size();

        // 找target第一次出现的下标
        while(left <= right)
        {
            int mid = (left + right) >> 1;

            if(nums[mid] >= target)
            {
                right = mid - 1;
                lans = mid;
            }
            else
            {
                left = mid + 1;
            }
        }

        left = 0,right = nums.size() - 1;
        // 找第一个比target大的数的下标
        while(left <= right)
        {
            int mid = (left + right) >> 1;

            if(nums[mid] > target)
            {
                right = mid - 1;
                rans = mid;
            }
            else
            {
                left = mid + 1;
            }
        }

        rans--;

        if(nums[lans] == target && nums[rans] == target)
            return vector<int> {lans,rans};
        
        return vector<int>{-1,-1};
    }
};
// @lc code=end

