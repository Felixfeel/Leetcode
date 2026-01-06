

struct ListNode
{
    /* data */
    int val;
    ListNode* next;
    ListNode():val(0),next(nullptr){}
    ListNode(int x):val(x),next(nullptr){}
    ListNode(int x,ListNode* next):val(x),next(nullptr);
    
};

 class Solution {
    public:
        bool isPalindrome(ListNode* head) {
            ListNode* slow =head;
            ListNode* fast = head->next;

            while(fast!=NULL && fast->next!=NULL)
            {
                fast = fast->next->next;
                slow = slow->next;
            }

            ListNode* secondhead = slow->next;
            slow->next =nullptr;
            ListNode* pre =nullptr;
            while(secondhead != nullptr)
            {
                ListNode* tmp =secondhead->next ;
                secondhead->next =pre;
                pre = secondhead;
                secondhead = tmp;

            }

            slow =head;

            while(pre)
            {
                if(pre->val==slow->val)
                {
                    slow =slow->next;
                    pre = pre->next;

                }
                else
                {
                    return false;
                }
            }

            return true;

        }

    };
