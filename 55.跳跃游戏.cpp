/*
 * @lc app=leetcode.cn id=55 lang=cpp
 *
 * [55] 跳跃游戏
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution {
public:
    bool canJump(vector<int>& nums) {
        int max_jump = nums[0]; // 最开始能跳到的位置
        // 在这次能跳到的区间内，找下一次能跳到的最大区间
        int pre_jump = 0, next_jump = nums[0];

        while(pre_jump <= next_jump)
        {
            for(int i = pre_jump; i <= next_jump; i++)
            {
                max_jump = max_jump > i + nums[i] ? max_jump : i + nums[i];
                if(max_jump >= nums.size() - 1) return true;
            }

            pre_jump = next_jump + 1;
            next_jump = max_jump;
        }

        return false;
    }
};
// @lc code=end

