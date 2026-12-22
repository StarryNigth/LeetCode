/*
 * @lc app=leetcode.cn id=45 lang=cpp
 *
 * [45] 跳跃游戏 II
 */
#include<vector>
using namespace std;
// @lc code=start
class Solution {
public:
    int jump(vector<int>& nums) {
        int max_pos = 0,end = 0,step = 0;
 
        for(int i = 0; i < nums.size() - 1;i++)
        {
            // 判断从i位置到达的最大位置是哪里
            max_pos = max_pos > nums[i] + i ? max_pos:nums[i] + i;
            if(i == end)
            {
                step++;
                end = max_pos;
            }
        }

        return step;
    }
};
// @lc code=end

