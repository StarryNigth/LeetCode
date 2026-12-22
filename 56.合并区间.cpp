/*
 * @lc app=leetcode.cn id=56 lang=cpp
 *
 * [56] 合并区间
 */
#include <vector>
#include <algorithm>
using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        // 将数据按照原每个区间的开头升序排序
        sort(intervals.begin(),intervals.end());

        /*
            准备一个栈，
            将数据逐个压入栈中，如果栈顶区间的end大于等于入栈区间的开头，将栈顶元素出栈，和入栈元素合并再入栈；
        */
        vector<vector<int>> ans;
        for(int i = 0; i < intervals.size(); i++)
        {
            if(ans.size() > 0 && intervals[i][0] <= ans.back()[1])
            {
                ans.back()[1] = intervals[i][1] > ans.back()[1] ? intervals[i][1] : ans.back()[1];
            }
            else{
                ans.push_back(intervals[i]);
            }

        }

        return ans;
    }
};
// @lc code=end

