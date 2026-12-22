/*
 * @lc app=leetcode.cn id=52 lang=cpp
 *
 * [52] N 皇后 II
 */

// @lc code=start
class Solution {
public:
    int totalNQueens(int n) {
        int final_num = 1;
        final_num = (final_num << n) - 1;

        return get_n_queens_nums(final_num,0,0,0);
    }

    int get_n_queens_nums(int final_num,int col,int left,int right)
    {
        if(col == final_num)
        {
            // 找到了一种摆放情况
            return 1;
        }

        int limit = col | left | right;
        
        // 000111
        // 111000
        // 拿到所有能放置的位置
        int candicate = final_num & (~limit);

        int ans = 0;

        while(candicate != 0)
        {
            // 拿到末尾的1,每次选择最后一个位置放置皇后
            int place = candicate & (-candicate);
            // 将最后一个1化为0
            candicate ^= place;
            
            // 去下一行找
            ans += get_n_queens_nums(final_num,col|place,(left | place) >> 1, (right | place) << 1);
        }

        return ans;
    }
};
// @lc code=end

