/*
 * @lc app=leetcode.cn id=58 lang=cpp
 *
 * [58] 最后一个单词的长度
 */
#include <string>
using namespace std;
// @lc code=start
class Solution {
public:
    int lengthOfLastWord(string s) {
        if(s.size() == 0) return 0;

       // 从后往前找第一个不为空格的字符
       int i;
       for(i = s.size() - 1; i >=0; i--)
       {
            if(s[i] != ' ')
            {
                break;
            }
       }

       int len = 0;
       while(i >=0 && s[i] != ' ')
       {
            len++;
            i--;
       }

        return len;
    }
};
// @lc code=end

