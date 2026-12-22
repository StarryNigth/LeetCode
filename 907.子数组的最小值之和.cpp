/*
 * @lc app=leetcode.cn id=907 lang=cpp
 *
 * [907] 子数组的最小值之和
 */


#include <vector>
#include <array>
using namespace std;

// @lc code=start
class Solution {
public:

    int sumSubarrayMins(vector<int>& arr) {
        /*
            需要找到所有子数组，并计算最小值
            可以找到一个数下标为cur，找到比它小的左右数的下标 left right
            [left + 1,right + 1]在这个区间内，此数就是最小的
            此区间内所有的子数组，都以此数为最小值
            共有（right - cur）* (cur - left)个子数组
            能找到以数组每个数为最小值的所有子数组，每个子数组都有最小值，且最小值为数组中的一个数 --> 推出此方法可以找到所有子数组
        */

        // 使用单调栈找到左右两个小的数
        int n = arr.size();
        vector<int> stack(n + 1);
        vector<array<int,2>> ans(n + 1);
        // 记录栈中数据数量
        int len = 0;

        // 数据挨个入栈
        for(int i = 0; i < n; i++)
        {
            // 栈内有数，且当前入栈元素小于等于栈顶元素，出栈
            while(len > 0 && arr[i] <= arr[stack[len - 1]])
            {
                int top = stack[--len];

                ans[top][0] = len > 0 ? stack[len - 1] : -1;
                ans[top][1] = i;
            }

            stack[len++] = i;
        }

        // 清算
        while(len > 0)
        {
            int top = stack[--len];

            ans[top][0] = len > 0 ? stack[len - 1] : -1;
            ans[top][1] = arr.size();
        }


        // 计算区间和最小值
        long long tmp_result = 0;
        for(int i = 0; i < n; i++)
        {
            // i 就是当前区间
            tmp_result =(tmp_result + (i - ans[i][0]) * (ans[i][1] - i) * (long long)arr[i]) % 1000000007;
        }

        return (int)tmp_result;

    }
};
// @lc code=end

