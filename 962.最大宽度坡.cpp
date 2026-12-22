/*
 * @lc app=leetcode.cn id=962 lang=cpp
 *
 * [962] 最大宽度坡
 */
#include<vector>
using namespace std;
// @lc code=start
class Solution {
public:
    int maxWidthRamp(vector<int>& nums) {
       vector<int> stack;
       stack.push_back(0);

       int len = nums.size();

       int max_len = 0;
       for(int i = 1; i < len; i++)
            // 只有当前数比栈顶元素小的时候，才入栈，因为大于等于栈顶元素的数的最长坡度不可能大于栈顶元素找到的最长坡度
            if(nums[i] < nums[stack.back()]) stack.push_back(i);
        for(int i = len - 1; i >= 0; i--)
        {
            // 从右往左遍历nums，如果当前数比栈顶元素大，这就是栈顶元素能找到的最长坡度，记录
            while(!stack.empty() && nums[i] >= nums[stack.back()])
            {
                max_len = max_len > i - stack.back() ? max_len : i - stack.back();
                stack.pop_back();
            }
        }

        return max_len;
    }
};
// @lc code=end

