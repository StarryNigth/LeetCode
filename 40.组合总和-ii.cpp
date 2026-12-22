/*
 * @lc app=leetcode.cn id=40 lang=cpp
 *
 * [40] 组合总和 II
 */
#include <vector>
#include <algorithm>
using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        // 对数组进行排序，方便后续剪枝和去重
        sort(candidates.begin(),candidates.end());

        // 结果数组
        vector<vector<int>> ans;

        // 中间结果保存数组
        vector<int> tmp;

        // 递归回溯函数
        dfs(candidates,target,ans,tmp,0);

        return ans;

    }

    void dfs(vector<int>& candidates, int target, vector<vector<int>>& ans, vector<int>& tmp, int idx)
    {
        // target为零，数找齐了
        if(target == 0)
        {
            ans.push_back(tmp);
            return;
        }

        // 从当前层数开始找
        for(int i = idx; i < candidates.size(); i++)
        {
            if(i > idx && candidates[i] == candidates[i - 1])
                // 当前层数的第一个数，必须选，之后的数如果和前一个数相同，就不做选择
                continue;

            if(target >= candidates[i])
            {
                tmp.push_back(candidates[i]);
                dfs(candidates,target - candidates[i],ans,tmp,i + 1);
                tmp.pop_back();
            }
            else
                break; // 可选的数中已经没有数比target小了，直接跳出循环
        }
    }
};
// @lc code=end

