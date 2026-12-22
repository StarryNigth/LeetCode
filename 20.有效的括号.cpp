/*
 * @lc app=leetcode.cn id=20 lang=cpp
 *
 * [20] 有效的括号
 */
#include<string>
#include<stack>
using namespace std;
// @lc code=start
class Solution {
public:
    bool isValid(string s) {
        stack<char> stack;
        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] == '{' || s[i] == '[' || s[i] == '(')
            {
                stack.push(s[i]);
            }
            else
            {
                if(stack.empty()) return false;

                char c = stack.top();
                if(c != s[i] - 1 && c != s[i] - 2) return false;
                stack.pop();
            }
        }
        if(!stack.empty()) return false;

        return true;
    }
};
// @lc code=end

