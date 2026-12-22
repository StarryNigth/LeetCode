/*
 * @lc app=leetcode.cn id=70 lang=cpp
 *
 * [70] 爬楼梯
 */

// @lc code=start
class Solution {
public:
    int climbStairs(int n) {
        //用递归的方法解决 会出现栈溢出的情况
        // return by_recursion(n);

        // 用迭代的方法
        return by_dp(n);
    }

    int by_recursion(int n)
    {
        if(n == 1)
            // 有一个台阶 那就是只能一次跳一步
            return 1;
        if(n == 2)
            // 有两个台阶，可以一次跳两步，也可以一次跳一步，下一次再跳一步，两种跳法
            return 2;
        // n >= 3 那就是前一步要么跳了两步，要么跳了一步，那么结果就是前一次跳了一步的或者两步的和

        return by_recursion(n - 1) + by_recursion(n - 2);
    }

    int by_dp(int n)
    {
        if(n == 1)
            // 有一个台阶 那就是只能一次跳一步
            return 1;
        if(n == 2)
            // 有两个台阶，可以一次跳两步，也可以一次跳一步，下一次再跳一步，两种跳法
            return 2;

        int a = 1,b = 2;
        
        int ans = a + b;

        for(int i = 0; i < n - 3; i++)
        {
            a = b;
            b = ans;
            ans = a + b;
        }

        return ans;
    }
};
// @lc code=end

