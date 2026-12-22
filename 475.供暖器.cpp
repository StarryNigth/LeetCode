/*
 * @lc app=leetcode.cn id=475 lang=cpp
 *
 * [475] 供暖器
 */

// #include<vector>
// #include <algorithm>
// #include<cmath>
// using namespace std;

// @lc code=start
class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        sort(houses.begin(),houses.end());
        sort(heaters.begin(),heaters.end());
        
        int max = 0;
        for(int i = 0,j = 0;i < houses.size();i++)
        {
            while(j < heaters.size() - 1 && abs(houses[i] - heaters[j]) >= abs(houses[i] - heaters[j + 1]))
                j++;

            max = max > abs(houses[i] - heaters[j]) ? max:abs(houses[i] - heaters[j]);
        }   
        return max;    
    }

};
// @lc code=end

