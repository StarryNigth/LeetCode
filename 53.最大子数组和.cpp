/*
 * @lc app=leetcode.cn id=53 lang=cpp
 *
 * [53] 最大子数组和
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // 从以0到n-1为结尾的最大子数组和就是最终答案
        int ans = nums[0];
        int max_i = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            // 判断以i位置为结尾子数组最大是多少 , 如果i-1位置的最大子数组和大于1，那么以i位置为结尾的最大子数组肯定是i+max_i-1，
            max_i = max(max_i + nums[i],nums[i]);

            ans = max(ans,max_i);
        }

        return ans;
    }
};
// @lc code=end

