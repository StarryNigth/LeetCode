/*
 * @lc app=leetcode.cn id=35 lang=cpp
 *
 * [35] 搜索插入位置
 */
#include <vector>
using namespace std;

// @lc code=start
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l = 0,r = nums.size() - 1;
        
        int insert_index = nums.size();
        while(l <= r)
        {
            int mid = (l + r) >> 1;

            // 找到了
            if(nums[mid] == target)
                return mid;

            if(nums[mid] < target)
                l = mid + 1;
            else
            {
                r = mid - 1;

                // 没有找到，找第一个比它大的数的下标
                insert_index = mid;
            }
        }

        return insert_index;
    }
};
// @lc code=end

