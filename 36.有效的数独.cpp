/*
 * @lc app=leetcode.cn id=36 lang=cpp
 *
 * [36] 有效的数独
 */
#include <vector>
#include <unordered_map>
using namespace std;

// @lc code=start
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        // 找行存不存在重复
        for(int row = 0; row < board.size(); row++)
        {
            unordered_map<char,int> is_exist;

            for(int col = 0; col < board[0].size();col++)
            {
                if(board[row][col] != '.')
                {
                    if(is_exist.find(board[row][col]) != is_exist.end())
                        return false;
                    is_exist[board[row][col]] = 1;
                }
            }
        }

        // 找列存不存在重复
        for(int col = 0; col < board[0].size(); col++)
        {
            unordered_map<char,int> is_exist;

            for(int row = 0; row < board.size();row++)
            {
                if(board[row][col] != '.')
                {
                    if(is_exist.find(board[row][col]) != is_exist.end())
                        return false;
                    is_exist[board[row][col]] = 1;
                }
            }
        }

        // 找九宫格存不存在重复
        for(int row_limit = 0; row_limit < 9; row_limit+=3)
        {
            for(int col_limit = 0; col_limit < 9; col_limit += 3)
            {
            unordered_map<char,int> is_exist;

                for(int row = row_limit; row < row_limit + 3; row++)
                {
                        for(int col = col_limit; col < col_limit + 3;col++)
                        {
                            if(board[row][col] != '.')
                            {
                                if(is_exist.find(board[row][col]) != is_exist.end())
                                    return false;
                                is_exist[board[row][col]] = 1;
                            }
                        }
                }

            }
        }

        return true;

    }
};
// @lc code=end

