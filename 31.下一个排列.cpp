/*
 * @lc app=leetcode.cn id=31 lang=cpp
 *
 * [31] 下一个排列
 */

#include <vector>
#include <algorithm>
using namespace std;

// @lc code=start
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        /*
            找到下一个排列，也就是基于现在的排列，找到此数组全排列中字典序仅比现在排列大一位的排列
            [4,5,2,6,3,1]这个排列
            1.首先从后往前找，arr[i] > arr[i+1] 前一个数字大于后面一个数字，即[i,n)这个区间都是倒序
              说明在此区间都是排列最大的了，此区间再增大排列就是反转了（反转成最小的排序），
              但是如果找到arr[i] < arr[i+1] 说明[i,n)还没有拍到最大，但是[i+1,n)已经排到最大了
            2.基于1的结果，如果在[i,n)找下一个排列，那么只能替换i位置的数，从[i+1,n)选一个大于i位置的最小数
              和i位置替换，此时[i+1,n)位置还是倒序，即排列最大，得改成最小，那就逆序
        */      

        int size = nums.size();

        int flag = 0;

        for(int i = size - 2; i >= 0; i--)
        {
            // 从后往前遍历，找到第一个不是逆序的数
            if(nums[i] < nums[i + 1])
            {
                // 找到了，交换并逆序
                flag = 1;
                for(int j = size - 1; j > i; j--)
                {
                    if(nums[j] > nums[i])
                    {
                        int tmp = nums[j];
                        nums[j] = nums[i];
                        nums[i] = tmp;
                        break;
                    }
                }

                reverse(nums.begin() + i + 1,nums.end());
                break;
            }
        }

        // 判断一下是不是全部逆序
        if(flag == 0)
           reverse(nums.begin(),nums.end());
 
    }
};
// @lc code=end

