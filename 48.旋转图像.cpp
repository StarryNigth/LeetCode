/*
 * @lc app=leetcode.cn id=48 lang=cpp
 *
 * [48] 旋转图像
 */
#include <vector>
using namespace std;

// @lc code=start
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        // 先翻转
        int l = 0, r = matrix.size() - 1;
        while(l < r)
        {
            vector<int> tmp = matrix[l];
            matrix[l] = matrix[r];
            matrix[r] = tmp;

            l++;
            r--;
        }

        // 再转置 把第i行第j列的元素和第j行第i列元素交换
        for(int i = 0; i < matrix.size(); i++)
        {
            for(int j = i + 1; j < matrix[0].size(); j++)
            {
                int tmp = matrix[i][j];
                matrix[i][j] = matrix[j][i];
                matrix[j][i] = tmp;
            }
        }

    }
};
// @lc code=end

