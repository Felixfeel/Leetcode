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

class Solution
{
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2)
    {
        int res=0;
        int carry=0;
        ListNode *dummyNode = new ListNode();
        ListNode* cur = dummyNode;

        while(l1 != nullptr || l2 !=nullptr || carry!=0)
        {
            int val1 = 0,val2=0;
            if(l1)
            {
                val1 = l1->val;
                l1 = l1->next;
            }

            if(l2)
            {
                val2 = l2->val;
                l2 = l2->next;
            }

            res = val1+val2+carry;
            cur->next = new ListNode(res%10);
            carry = res/10;
            cur = cur->next;


        }

        return dummyNode->next;
    }
};


int main()
{
    Solution s;
    ListNode* l1 = new ListNode(2);
    l1->next = new ListNode(4);
    l1->next->next = new ListNode(3);

    ListNode* l2 = new ListNode(5);
    l2->next = new ListNode(6);
    l2->next->next = new ListNode(4);

    ListNode* head = s.addTwoNumbers(l1,l2);
    ListNode* cur = head;

    while(cur!=nullptr)
    {
        cout<<cur->val<<" ";
        cur = cur->next;
    }
}
