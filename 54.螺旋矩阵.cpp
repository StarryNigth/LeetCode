/*
 * @lc app=leetcode.cn id=54 lang=cpp
 *
 * [54] 螺旋矩阵
 */
#include<vector>
using namespace std;
// @lc code=start
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {

        vector<int> ans;

        if (matrix.size() == 0) return ans; 
        

        // 逐层输出
        int top = 0, buttom = matrix.size() - 1, left = 0, right = matrix[0].size() - 1; 

        while(top <= buttom && left <= right)
        {
            // 1.输出第top行从left列到right列
            for(int i = left; i <= right; i++)
            {
                ans.push_back(matrix[top][i]);
            }
            // 2.输出right列top+1行到buttom行
            for(int i = top+1; i <= buttom; i++)
            {
                ans.push_back(matrix[i][right]);
            }

            // 3.输出buttom行right-1到left列
            if(top != buttom)
            {
                for(int i = right - 1; i >= left; i--)
                    ans.push_back(matrix[buttom][i]);
            }
                


            // 4.输出第left列buttom-1行到top+1列
            if(left != right)
            {
                for(int i = buttom - 1; i >= top +1 ; i--)
                {
                    ans.push_back(matrix[i][left]);
                }
            }


            left++;
            top++;
            right--;
            buttom--;
        }
        return ans;
    }
};
// @lc code=end

