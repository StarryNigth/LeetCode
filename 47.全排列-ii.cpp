/*
 * @lc app=leetcode.cn id=47 lang=cpp
 *
 * [47] 全排列 II
 */

#include <vector>
#include <algorithm>
using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        int len = nums.size();
        sort(nums.begin(),nums.end());
        vector<bool> section(len);
        vector<int> tmp; 
        dfs(nums,ans,tmp,section,len);

        return ans;
    }

    void dfs(vector<int>& nums, vector<vector<int>>& ans,vector<int>& tmp,vector<bool>& section, int len)
    {
        if(tmp.size() == len)
        {
            ans.push_back(tmp);
            return;
        }

        for(int i = 0; i < len; i++)
        {
            if(i > 0 && nums[i] == nums[i - 1]  && section[i - 1]) continue;
            if(!section[i])
            {
                // i位置的数还没有被选中，可以选
                section[i] = !section[i];
                tmp.push_back(nums[i]);
                dfs(nums,ans,tmp,section,len);
                tmp.pop_back();
                section[i] = !section[i];
            }
        }
    }
};
// @lc code=end

