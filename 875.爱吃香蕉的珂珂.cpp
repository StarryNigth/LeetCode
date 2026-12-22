/*
 * @lc app=leetcode.cn id=875 lang=cpp
 *
 * [875] 爱吃香蕉的珂珂
 */

# if 1
#include <vector>
using namespace std;
# endif

// @lc code=start
class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int max_num = 0;
        for(int i:piles)
        {
            max_num = i > max_num ? i : max_num;
        }

        // 确定左右边界开始二分
        int left = 1,right = max_num;
        int speed = max_num;
        while(left <= right)
        {
            int mid = (left + right) / 2;
            if(is_finish(piles,mid,h))
            {
                right = mid - 1;
                speed = mid;
                continue;
            }
            else
            {
                left = mid + 1;
                continue;
            }
        }

        return speed;
    }

    int is_finish(vector<int>& piles,int speed,int h)
    {
        for(int i:piles)
        {
            
            h -= i % speed == 0 ? i / speed : i / speed + 1;

            if (h < 0)
                return 0;
        }
        return 1;
    }
};
// @lc code=end

