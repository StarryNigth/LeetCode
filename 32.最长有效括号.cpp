/*
 * @lc app=leetcode.cn id=32 lang=cpp
 *
 * [32] 最长有效括号
 */

// @lc code=start

#include<stack>
#include<string>
using namespace std;


class Solution {
public:
    int longestValidParentheses(string s) {
        stack<int> tmp;
        int max_len = 0;
        tmp.push(-1);

        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] == '(')
            {
                tmp.push(i);
            }
            else
            {
                tmp.pop();
                
                if(tmp.empty())
                {
                    tmp.push(i);
                }
                else
                {
                    max_len = max_len > i - tmp.top() ? max_len : i - tmp.top();
                }

            }


        }

        return max_len;
    }
};
// @lc code=end

