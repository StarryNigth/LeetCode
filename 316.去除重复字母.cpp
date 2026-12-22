/*
 * @lc app=leetcode.cn id=316 lang=cpp
 *
 * [316] 去除重复字母
 */
#include <string>
#include <vector>
#include <unordered_map>
using namespace std;
// @lc code=start
class Solution {
public:
    string removeDuplicateLetters(string s) {
        if(s == "") return s;

        unordered_map<char,int> dict;
        unordered_map<char,bool> dict_;
        // 遍历字符串看每个字符出现多少次
        for(char c:s)
        {
            if(dict.find(c) != dict.end())
                // dict中有这个字符
                dict[c]++;
            else
                dict[c] = 1;
        }

        string stack;

        stack.push_back(s[0]);
        dict[s[0]]--;
        dict_[s[0]] = true;
        

        for(int i = 1; i < s.size(); i++)
        {   
            if(!dict_[s[i]])
            {
                while(!stack.empty() && s[i] < stack.back() && dict[stack.back()] > 0)
                {
                    dict_[stack.back()] = false;
                    stack.pop_back();
                }   
                
                
                stack.push_back(s[i]);
                dict_[s[i]] = true;
            }    

            dict[s[i]]--;

        }

        
        return stack;
    }
};
// @lc code=end

