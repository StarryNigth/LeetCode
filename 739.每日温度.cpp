/*
 * @lc app=leetcode.cn id=739 lang=cpp
 *
 * [739] 每日温度
 */

#include <vector>
using namespace std;


// @lc code=start
class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {

        int len = temperatures.size();

        // 临时的单调栈
        vector<int> tmp_stack(len);

        // 最终的答案
        vector<int> ans(len);


        int size = 0;

        for(int i = 0; i < len; i++)
        {
            // 每次从数组中拿到一个温度入栈，如果该温度大于栈顶温度则从栈顶出温度，并在结果数组中记录
            while(size > 0 && temperatures[i] > temperatures[tmp_stack[size - 1]])
            {
                int top = tmp_stack[--size];
                ans[top] = i - tmp_stack[size];                
            }

            tmp_stack[size++] = i;
        }

        while(size > 0)
        {
            ans[tmp_stack[--size]] = 0;
        }

        return ans;
    }
};
// @lc code=end

