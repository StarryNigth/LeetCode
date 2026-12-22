/*
 * @lc app=leetcode.cn id=59 lang=cpp
 *
 * [59] 螺旋矩阵 II
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> ans;

        for(int i =0; i<n;i++)
        {
            vector<int> tmp(n);
            ans.push_back(tmp);
        }

        // 思路同54，先填最外圈，逐层向内填

        int top = 0,left = 0,buttom = n - 1,right = n - 1;

        int num = 1;

        while (top <= buttom && left <= right)
        {
            // 1.填top行，从left列填到right列
            for(int i = left; i <= right; i++)
            {
                ans[top][i] = num++;
            }

            // 2.填right列 从top+1行填到buttom列
            for(int i = top + 1; i <= buttom; i++)
            {
                ans[i][right] = num++;
            }

            // 3. 填buttom行，从right-1列填到left列
            for(int i = right - 1 ; i >= left; i--)
            {
                ans[buttom][i] = num++;
            }

            // 4.填left列，从buttom-1行填到top+1行
            for(int i = buttom -1; i >= top + 1; i--)
            {
                ans[i][left] = num++;
            }

            top++;
            left++;
            right--;
            buttom--;
        }

        return ans;
        
    }
};
// @lc code=end

