/*
 * @lc app=leetcode.cn id=38 lang=cpp
 *
 * [38] 外观数列
 */
#include <string>
using namespace std;
// @lc code=start


class Solution {
public:
    string countAndSay(int n) {
        string str = "1";

        for(int i = 2; i <= n ; i++)
        {
            int begin = 0,cur = 0;

            string tmp_str = "";
            while (cur < str.size())
            {
                
                if(str[begin] != str[cur])
                {
                    tmp_str += to_string((cur - begin)) + str[begin];
                    begin = cur;
                }
                cur++;
            }
            tmp_str += to_string((cur - begin)) + str[begin];
            str = tmp_str;           
        }
        return str;
    }
};
// @lc code=end

