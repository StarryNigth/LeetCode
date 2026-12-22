/*
 * @lc app=leetcode.cn id=30 lang=cpp
 *
 * [30] 串联所有单词的子串
 */
#include <string>
#include <vector>
#include <unordered_map>
using namespace std;


// @lc code=start
class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        // 需要一个键值对容器用来判断，有多少单词需要被保存

        int sigle_word_size = words[0].length();

        vector<int> ans;

        for(int tmp = 0; tmp < sigle_word_size; tmp++)
        {
            unordered_map<string,int> tmp_con;        
      
            // 将每个单词都放入字典中
            for(int i = 0; i < words.size(); i++)
            {
                if(tmp_con.find(words[i]) != tmp_con.end())
                {
                    tmp_con[words[i]]++;
                }
                else
                    tmp_con[words[i]] = 1;
            }

            // words中总共有多少单词
            int words_num = words.size();


            if(s.length() < words.size() * words[0].length() + tmp)
                return ans;

            // 滑动窗口判断
            // 默认先圈出words_num个单词
            int left = tmp,right = tmp;
            for(int i = 0; i < words.size(); i++)
            {
                string tmp_str = s.substr(right,sigle_word_size);

                // 在字典中有这个单词
                if(tmp_con.find(tmp_str) != tmp_con.end())
                {
                    if(tmp_con[tmp_str] > 0)
                    {
                        words_num--;
                    }
                    tmp_con[tmp_str]--;
                }
                right += sigle_word_size;
            }

            if(words_num == 0)
                ans.push_back(left);

            while(right < s.length())
            {

                // 窗口右边向右扩一个单词
                string tmp_str = s.substr(right, sigle_word_size);

                // 在字典中有这个单词
                if(tmp_con.find(tmp_str) != tmp_con.end())
                {
                    if(tmp_con[tmp_str] > 0)
                    {
                        words_num--;
                    }
                    tmp_con[tmp_str]--;
                }
                right += sigle_word_size;
                
                // 窗口左边向左缩减一个单词
                tmp_str = s.substr(left,sigle_word_size);

                if(tmp_con.find(tmp_str) != tmp_con.end())
                {
                    if(++tmp_con[tmp_str] > 0)
                    {
                        words_num++;
                    }
                }
                left += sigle_word_size;

                if(words_num == 0)
                    ans.push_back(left);
            }

        }

        
        return ans;
    }
};
// @lc code=end






