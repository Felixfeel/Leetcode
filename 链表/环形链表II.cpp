/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-04-16 10:24:41
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-04-16 10:57:47
 * @FilePath: \LEETCODE\链表\环形链表II.cpp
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

//  int count=0;
class Solution
{
public:
    ListNode *detectCycle(ListNode *head)
    {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast!=nullptr && fast->next!=nullptr)
        {
            slow = slow->next;
            fast = fast->next->next;

            if(slow==fast)//说明有环
            {
                ListNode* index1 = slow;
                ListNode* index2 = head;
                int count=0;
                while(index1!=index2)
                {
                    count++;
                    index1=index1->next;
                    index2=index2->next;

                }
                return index1;
                

            }
        }

        return NULL;
    }


};


int main()
{
    Solution s;
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next =head;
    ListNode* res = s.detectCycle(head);

    if(res!=nullptr)
    {
        cout<<res->val<<endl;
    }
    else{
        cout<<"null"<<endl;
    }
}

