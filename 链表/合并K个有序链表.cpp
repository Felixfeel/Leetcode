/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-07-02 16:36:08
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-07-02 17:22:25
 * @FilePath: \LEETCODE\链表\合并K个有序链表.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
 #include<iostream>
 #include<queue>
 using namespace std;

 struct ListNode
 {
    int val;
    ListNode* next;
    ListNode():val(0),next(nullptr){}
    ListNode(int x):val{x},next(nullptr){}
    ListNode(int x,ListNode* next):val(x),next(next)
 };

class Solution
 {
public:
    struct compare
    {
        bool operator()(ListNode*a,ListNode*b)
        {
            return a->val > b->val;   //返回 true，说明 a 的优先级比 b 低
        }
    };
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode* tail = new ListNode(0);
        ListNode* head = tail;
        priority_queue<ListNode*,vector<ListNode*>,compare>q;

        for(auto list :lists)
        {
            if(list!=NULL) q.push(list);
        }

        while(!q.empty())
        {
            ListNode* node = q.top();
            q.pop();
            tail->next= node;
            // tail = node->next;
            tail = tail->next;
            if(node->next)
            {
                q.push(node->next);

            }
        }

    return head->next;
    }

 };




