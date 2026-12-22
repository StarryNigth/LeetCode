/*
 * @lc app=leetcode.cn id=1504 lang=cpp
 *
 * [1504] 统计全 1 子矩形
 */

// @lc code=start
// 1277 统计全为1的正方形

#include <vector>
using namespace std;

class Solution {
public:
    int numSubmat(vector<vector<int>>& mat) {
        // 类比与84柱状图中的最大矩形和85最大矩形
        int ans = 0;
        // 首先还是以第一行为底到最后一行为底分别计算有多少矩形
        for(int i = 0; i < mat.size(); i++)
        {
            // 计算以第i行为底时各列的高度
            vector<int> nums(mat[0].size());

            for(int col = 0; col < mat[0].size(); col++)
            {
                for(int row = i; row >= 0; row--)
                {
                    if(mat[row][col] == 1)
                        nums[col]++;
                    else 
                        break;
                }
            }

            ans += oneRextCount(nums);
        }

        return ans;
    }

    int oneRextCount(vector<int>& nums)
    {
        int count = 0;

        // 严格大压小
        vector<int> stack;

        for(int i = 0; i < nums.size(); i++)
        {
            // 如果当前元素小于等于栈顶元素，出栈
            while(!stack.empty() && nums[i] <= nums[stack.back()])
            {   
                int cur = stack.back();
                if(nums[i] ==  nums[stack.back()])
                {
                    stack.pop_back();
                    continue;
                }
                stack.pop_back();
                int left = stack.empty() ? -1 : stack.back();
                int right = i;

                int buttom = 0;
                if(left == -1)
                    buttom = nums[right];
                else
                {
                    buttom = nums[left] > nums[right] ? nums[left] : nums[right];
                }
                
                count += (nums[cur] - buttom) * (right - left) * (right - left - 1) / 2; 
            }

            stack.push_back(i);
        }

        // 清算阶段
        while(!stack.empty())
        {
            int cur = stack.back();
            stack.pop_back();
            int left = stack.empty() ? -1 : stack.back();
            int right = nums.size();

            
            int buttom = 0;
            if(left == -1)
                buttom = 0;
            else
            {
                buttom = nums[left];
            }
            
            count += (nums[cur] - buttom) * (right - left) * (right - left - 1) / 2; 
        }


        return count;
    }
};
// @lc code=end

