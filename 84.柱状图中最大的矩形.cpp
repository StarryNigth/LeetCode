/*
 * @lc app=leetcode.cn id=84 lang=cpp
 *
 * [84] 柱状图中最大的矩形
 */

#include <vector>
using namespace std;

// @lc code=start
class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        /*
            遍历数组，每个数都去找左右两边比它小的数的下标，left，right
            在区间[left+1,right-1]中，求得的最大面积是数值(right-left-1)*height[i]
            因为这种方法可以求得以每个数为顶的最大面积，所以最终求得的最大面积为整个数组的最大面积
        */
        int max_area = 0;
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

        return max_area;
    }
};
// @lc code=end

