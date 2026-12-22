/*
 * @lc app=leetcode.cn id=85 lang=cpp
 *
 * [85] 最大矩形
 */

#include <vector>
using namespace std;
// @lc code=start
class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        /*
            比84题多了一个矩阵按列求和的过程
        */

        int max_area = 0;

        for(int i = 0; i < matrix.size(); i++)
        {
            vector<int> heights(matrix[0].size());
            // 需要一个数记录在同一列中连续遇到了
            int max_col = 0;

            for(int col = 0; col < matrix[0].size(); col++)
            {
                for(int row = i; row >= 0; row--)
                {
                    if(matrix[row][col] == '1')
                        heights[col] += 1;
                    else
                        break;
                }
            }

            // copy84的代码
    
            vector<int> stack;
            for(int i = 0; i < heights.size(); i++)
            {
                // 栈中有数据，且栈定数据大于等于当前数据
                while(stack.size() > 0 && heights[i] <= heights[stack.back()])
                {
                    int cur_num = heights[stack.back()];
                    stack.pop_back();

                    int right = i;
                    int left = stack.size() > 0 ? stack.back() : -1;

                    int cur_area = cur_num * (right - left - 1);

                    max_area = max_area >  cur_area ? max_area : cur_area; 
                }
                stack.push_back(i);
            }


            // 清算阶段
            while(stack.size() > 0)
            {
                int cur_num = heights[stack.back()];
                stack.pop_back();

                int right = heights.size();
                int left = stack.size() > 0 ? stack.back() : -1;

                int cur_area = cur_num * (right - left - 1);

                max_area = max_area >  cur_area ? max_area : cur_area; 
            }
        }

 

        return max_area;
    }
};
// @lc code=end

