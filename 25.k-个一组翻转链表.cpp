/*
 * @lc app=leetcode.cn id=25 lang=cpp
 *
 * [25] K 个一组翻转链表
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
// #include<iostream>
// using namespace std;
//  struct ListNode {
//     int val;
//      ListNode *next;
//      ListNode() : val(0), next(nullptr) {}
//      ListNode(int x) : val(x), next(nullptr) {}
//      ListNode(int x, ListNode *next) : val(x), next(next) {}
//  };


class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
       ListNode* dummy = new ListNode(0);
       dummy ->next = head;
       ListNode* pre = dummy,*end = dummy;
        
       while(true)
       {
        // 找反转一次链表的最后结点
        for(int i = 0; i < k && end != nullptr;i++)
            end = end -> next;
        if (end == nullptr)
            break;

        ListNode* next = end->next;
        ListNode* start = pre->next;
        end -> next = nullptr;

        // 让此次反转的一组链表进行反转，上一次链表的最后一个结点指向这次反转链表的新头结点
        pre -> next = reverseList(start);

        start -> next = next;
        
        end = pre = start;
       }

       return dummy->next;
    }

    // 反转一个链表
    ListNode* reverseList(ListNode* head)
    {
        ListNode* cur = head,*pre = nullptr;
        while(cur != nullptr)
        {
            ListNode* next = cur->next;
            cur->next = pre;
            pre = cur;
            cur = next;
        }
        return pre;
    }
};
// @lc code=end
