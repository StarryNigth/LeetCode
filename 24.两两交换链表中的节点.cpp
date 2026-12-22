/*
 * @lc app=leetcode.cn id=24 lang=cpp
 *
 * [24] 两两交换链表中的节点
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
//  };

class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        ListNode* front = head;
        ListNode* back = head;

        if(front == nullptr || front -> next == nullptr)
            return head;

        front = front -> next;
        head = front;

        ListNode* tmp = back;

        while(front != nullptr)
        {
            back -> next = front ->next;
            front -> next = back;
            if(head != front)
                tmp -> next = front;
                tmp = back;
            back = back ->next;
            if(back == nullptr)
                return head;
            front = back->next;
        }

        return head;


    }
};
// @lc code=end

