/*
 * @lc app=leetcode.cn id=39 lang=cpp
 *
 * [39] 组合总和
 */

#include <vector>
using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> tmp;
        dfs(candidates,target,ans,tmp,0);

        return ans;
    }

    void dfs(vector<int>& candidates,int target,vector<vector<int>>& ans,vector<int>& tmp, int idx)
    {

        
        if(target == 0)
        {
            ans.push_back(tmp);
            return;
        }

        if(idx == candidates.size())
            return;
  

        // 选择当前数
        if(target >= candidates[idx])
        {
            // 可以选
            tmp.push_back(candidates[idx]);
            dfs(candidates,target-candidates[idx],ans,tmp,idx);
            tmp.pop_back();
        }

        // 不选择当前数
        dfs(candidates, target, ans,tmp , idx + 1);

    }
};


// @lc code=end




