/*
 * @lc app=leetcode.cn id=46 lang=cpp
 *
 * [46] 全排列
 */

// @lc code=start
#include<vector>
using namespace std;
class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int len = nums.size();
        vector<vector<int>> ans; // 存放最终返回结果
        vector<int> tmp; //存放每个排列结果
        vector<bool> section(len); // 存放选中的数，选中为true，没选为false
        dfs(nums,ans,tmp,section,len);
        
        return ans;
    }

    void dfs(vector<int>& nums,vector<vector<int>>& ans,vector<int>& tmp,vector<bool> section,int len)
    {
        if(tmp.size() == len)
        {
            ans.push_back(tmp);
            return;
        }

        for(int i = 0; i < len; i++)
        {
            if(section[i])
                continue;
            else{
                section[i] = true;
                tmp.push_back(nums[i]);
                dfs(nums,ans,tmp,section,len);
                tmp.pop_back();
                section[i] = false;
            }
        }
    }
};
// @lc code=end

