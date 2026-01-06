/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-04-16 11:41:52
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-08-22 23:50:38
 * @FilePath: \LEETCODE\链表\删除链表的倒数第N个节点.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<iostream>
using namespace std;

struct ListNode
{
   int val;
   ListNode *next;
   ListNode():val(0),next(nullptr){};
   ListNode(int x):val(x),next(nullptr){};
   ListNode(int x,ListNode*Next):val(x),next(Next){};
};

class Solution {
    public:
        ListNode* removeNthFromEnd(ListNode* head, int n) 
        {
            ListNode* dummyHead = new ListNode();
            dummyHead->next =head;
            ListNode* slow = dummyHead;
            ListNode* fast = dummyHead;

            while(n-- && fast!=nullptr)
            {
                fast = fast->next;
            }
            
            while(fast->next!=nullptr)
            {
                fast = fast->next;
                slow = slow->next;
            }

            ListNode* tmp = slow->next;
            slow->next = slow->next->next;
            delete tmp;

            head = dummyHead->next;
            delete dummyHead;

            return head;

        }

};

class Solution {
    public:
        ListNode* removeNthFromEnd(ListNode* head, int n) 
        {
            ListNode*dummyhead = new ListNode();
            dummyhead->next =head;
            ListNode* slow = dummyhead;
            ListNode* fast = dummyhead;

            while(n-- && fast!=nullptr)
            {
                fast =fast->next;
            }

            while(fast->next != nullptr)
            {
                fast = fast->next;
                slow = slow->next;

            }

            ListNode* tmp  =slow->next;
            slow->next = slow->next->next;
            delete tmp;

            head = dummyhead->next;
            delete dummyhead;

            return head;

        }

};