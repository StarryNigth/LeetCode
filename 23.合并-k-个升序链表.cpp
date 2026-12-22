/*
 * @lc app=leetcode.cn id=23 lang=cpp
 *
 * [23] 合并 K 个升序链表
 */

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */


// struct ListNode {
//     int val;
//     ListNode *next;
//     ListNode() : val(0), next(nullptr) {}
//     ListNode(int x) : val(x), next(nullptr) {}
//     ListNode(int x, ListNode *next) : val(x), next(next) {}
//   };
// #include <vector>
// using namespace std;


class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int len = lists.size();

        if(len == 0)
            return nullptr;

        return merge(lists,0,len-1);
    }

private:


    ListNode* merge(vector<ListNode*>& lists,int l,int r)
    {
        if(l == r)
            return lists[l];
        
        int mid = (l+r) /2;

        // 二分合并，选出中间值，左边合并完，右边合并完，整个再合并
        return merge_list(merge(lists,l,mid),merge(lists,mid+1,r));
    }

    ListNode* merge_list(ListNode* l1,ListNode* l2)
    {

        if(l1 == nullptr)
            return l2;
        
        if(l2 == nullptr)
            return l1;

        while(l1 != nullptr && l2 != nullptr)
        {
            if(l1 -> val <= l2 -> val)
            {
                l1->next = merge_list(l1->next,l2);
                return l1;
            }
            else
            {
                l2 -> next = merge_list(l1,l2->next);
                return l2;
            }
        }
        return l1;
    }
};
// @lc code=end

