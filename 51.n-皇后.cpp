/*
 * @lc app=leetcode.cn id=51 lang=cpp
 *
 * [51] N 皇后
 */
#include <vector>
#include <string>
#include <cmath>
using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        // 逐行逐列判断
        vector<vector<string>> ans;

        vector<string> tmp;
        for(int i = 0; i < n; i++)
        {
            string s(n,'.');
            tmp.push_back(s);
        }

        vector<int> path(n);

        get_n_queens(ans,tmp,path,0,n);

        return ans;
    }

    void get_n_queens(vector<vector<string>>& ans, vector<string>& tmp,vector<int>& path,int line,int n)
    {
        // 找到一种情况，添加到最终结果
        if(line == n)
        {
            ans.push_back(tmp);
            return;
        }

        // 在当前行中找到一个可用的位置
        for(int i = 0; i < n; i++)
        {
            if(position_is_able(path,line,i))
            {
                // 可以用
                tmp[line][i] = 'Q';

                path[line] = i; 
                // 去下一行寻找
                get_n_queens(ans,tmp,path,line+1,n);
                tmp[line][i] = '.';
            }
        }
    }

    bool position_is_able(vector<int>& path, int row,int col)
    {

        for(int i = 0; i < row; i++)
        {
            if(path[i] == col || abs(row - i) == abs(col - path[i]))
                return false;
        }

        return true;
    }
};
// @lc code=end

