/*
 * @lc app=leetcode.cn id=43 lang=cpp
 *
 * [43] 字符串相乘
 */

#include<string>
#include<vector>
using namespace std;

// @lc code=start
class Solution {
public:
    string multiply(string num1, string num2) {
        if(num1 == "0" || num2 == "0")
            return "0";
        
        string ans = "";

        int m = num1.size(), n = num2.size();

        // 一个m位的数乘上一个n位的数，转化为科学计数法为a*10^m-1,b*10^n-1，最少就是(m-1+n-1+1) = m+n-1位，最多是(m - 1 + n - 1 + 1 + 1) = m + n位
        vector<int> add(m+n,0); // 用来保存每一位的运算结果
        
        for(int i = m - 1; i >=0; i--)
        {
            int a = num1[i] - '0';

            for(int j = n - 1; j>= 0;j--)
            {
                int b = num2[j] - '0';

                // num[i] * num[j] 是第[i + j + 1]位
                add[i + j + 1] += a * b;
            }
        }

        // 得到每一位的乘积，从后往前遍历，算出每一位的本位和进位
        for(int i = m+n-1;i > 0; i--)
        {
            // 进位直接加到下一位上
            add[i - 1] += add[i] / 10;

            // 保留本位
            add[i] %= 10;
        }

        for(int i = 1; i < m + n; i++)
            ans += to_string(add[i]);

        if(add[0] != 0)
        {
            ans = to_string(add[0]) + ans;
        }
      
        return ans;
    } 
};
// @lc code=end

