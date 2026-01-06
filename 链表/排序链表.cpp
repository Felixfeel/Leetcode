
  struct ListNode
 {
    int val;
    ListNode* next;
    ListNode():val(0),next(nullptr){};
    ListNode(int x):val(x),next(nullptr){};
    ListNode(int x,ListNode*next):val(x),next(next){};
 };
 
class Solution {
public:
    ListNode* mergeList(ListNode* l1,ListNode* l2)
     {
        ListNode* tail = new ListNode(0);
        ListNode* head = tail;
        while(l1 && l2)
        {
            if(l1->val < l2->val)
            {
                tail->next = l1;
                l1 = l1->next;
            }
            else
            {
                tail->next = l2;
                l2= l2->next;
            }
            tail = tail->next;
        }

        if(l1)
        {
            tail->next = l1;
        }
        else if(l2)
        {
            tail->next = l2;
        }

        return head->next;

    }
    ListNode* sortList(ListNode* head)
     {
        if(head==NULL  || head->next==NULL) return head;
        // if(head==NULL) return ;
        ListNode* slow = head;
        ListNode* fast = head->next;
        while(fast!=NULL && fast->next!=NULL)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* mid = slow->next;
        slow->next = nullptr;

        ListNode* first = sortList(head);
        ListNode* second = sortList(mid);

        return mergeList(first,second);
    }
};