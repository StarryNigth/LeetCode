/*
 * @lc app=leetcode.cn id=49 lang=cpp
 *
 * [49] 字母异位词分组
 */
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // 使用一个键值对来存储
        unordered_map<string,vector<string>> map;

        for(string str:strs)
        {
            // 对str进行排序 , 是字母异位词的单词有相同的字母
            string key = str;
            sort(key.begin(),key.end());

            map[key].push_back(str);
            
        }

        vector<vector<string>> ans;
        for(auto it = map.begin(); it != map.end(); it++)
        {
            ans.push_back(it->second);
        }

        return ans;

    }
};
// @lc code=end

