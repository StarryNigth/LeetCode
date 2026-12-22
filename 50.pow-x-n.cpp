/*
 * @lc app=leetcode.cn id=50 lang=cpp
 *
 * [50] Pow(x, n)
 */

// @lc code=start
class Solution {
public:
    double myPow(double x, int n) {
        if(n == 0) return 1;

        if(x == 1) return 1;

        double ans = 1;
        if(n > 0)
        {
            while(n > 0)
            {
                long m = 1;
                double muti = x;
                while(2 * m <= n)
                {
                    muti *= muti;
                    m *= 2;
                }

                ans *= muti;
                n -= m;
            }
            return ans;
        }
        long n1 = -(long)n;
        while(n1 > 0)
        {
            long m = 1;
            double muti = x;
            while(m * 2 <= n1)
            {
                muti *= muti;
                m *= 2;
            }

            ans /= muti;
            n1 -= m;
        }
        return ans;
    }
};
// @lc code=end

