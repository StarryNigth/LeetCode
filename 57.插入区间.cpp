/*
 * @lc app=leetcode.cn id=57 lang=cpp
 *
 * [57] 插入区间
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        // 先插入，再合并
        int i;
        for(i = 0; i < intervals.size(); i++)
        {
            if(intervals[i][0] > newInterval[0]) break;
        }

        intervals.insert(intervals.begin() + i, newInterval);

        // 一个栈来合并区间
        vector<vector<int>> ans;

        for(int j = 0 ; j < intervals.size(); j++)
        {
            if(!ans.empty() && ans.back()[1] >= intervals[j][0])
            {
                vector<int> tmp(2);
                tmp[0] = ans.back()[0];
                tmp[1] = ans.back()[1] > intervals[j][1] ? ans.back()[1] : intervals[j][1];
                ans.pop_back();
                ans.push_back(tmp);
            }
            else
                ans.push_back(intervals[j]);
        }

        return ans;
    }
};
// @lc code=end

