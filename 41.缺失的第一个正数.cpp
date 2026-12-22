/*
 * @lc app=leetcode.cn id=41 lang=cpp
 *
 * [41] 缺失的第一个正数
 */

// @lc code=start


class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        // 默认认定i位置上放置的是i+1的数
        int l = 0,r = nums.size();
        while(l < r)
        {
            // 如果l位置上放置的是l+1的数，l++
            if(nums[l] == l + 1)
            {
                l++;
                // continue;
            }

            // 如果l位置上放置的数比l+1小或者比r大 或者nums[nums[l] - 1] == nums[l]，r--交货l与r位置上的数
            else if(nums[l] < l + 1 || nums[l] > r || nums[nums[l] - 1] == nums[l])
            {
                r--;
                int tmp = nums[l];
                nums[l] = nums[r];
                nums[r] = tmp;
            }
            else
            {
                // 数字是1-r上的数字，交换
                int tmp = nums[l];
                nums[l] = nums[tmp - 1];
                nums[tmp - 1] = tmp;
            }


        }

        return l + 1;

    }
};
// @lc code=end

