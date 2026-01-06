/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-04-16 12:07:58
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-06-18 14:36:14
 * @FilePath: \LEETCODE\链表\反转链表.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */

//  struct ListNode
//  {
//     int val;
//     ListNode *next;
//     ListNode():val(0),next(nullptr){};
//     ListNode(int x):val(x),next(nullptr){};
//     ListNode(int x,ListNode*Next):val(x),next(Next){};
//  };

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
        bool isPalindrome(ListNode* head) {
        
            ListNode* slow = head;
            ListNode* fast = head->next;

            while(fast!=nullptr && fast->next!=nullptr)
            {
                fast = fast->next->next;
                slow = slow->next;
            }

            ListNode * second = slow->next;
            ListNode* pre =nullptr; 
            slow->next =nullptr;

            while(second!=nullptr)
            {
                ListNode* tmp = second->next;
                second->next = pre;
                pre =second;
                second = tmp; 
            }

            slow= head;
            
            while(pre)
            {
                if(pre->val == slow->val)
                {
                    slow = slow->next;
                    pre = pre->next;

                }
                else{
                    return false;
                }
            }

            return true;

   

            
        }



    };
