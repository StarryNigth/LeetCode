/*
 * @lc app=leetcode.cn id=29 lang=cpp
 *
 * [29] 两数相除
 */
#include<climits>
using namespace std;

// @lc code=start
class Solution {
public:
    int divide(int dividend, int divisor) {
        // 处理越界情况：当dividend为负数最小值，会越界
        if(dividend == INT_MIN && divisor == -1)
            return INT_MAX;

        // 将dividend和divisor转换为同一符号，方便操作
        // 先判断操作后的符号
        bool res = (dividend ^ divisor) >= 0;

        if(dividend > 0)
            dividend = -dividend;

        if(divisor > 0)
            divisor = -divisor;


        int ans = 0;

        while(dividend <= divisor)
        {
            int tmp_ans = -1;
            int tmp_divisor = divisor;

            while(dividend - tmp_divisor <= tmp_divisor)
            {
                tmp_divisor += tmp_divisor;
                tmp_ans += tmp_ans;
            }

            ans += tmp_ans;
            dividend -= tmp_divisor;
        }

        return res ? -ans : ans;
    }
};
// @lc code=end

