/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-04-16 12:01:31
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-04-16 12:07:07
 * @FilePath: \LEETCODE\链表\相交链表.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */

 class Solution {
    public:
        ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {

            ListNode* p = headA;
            ListNode* q = headB;
            // 若A,B无交点，返回nullptr
            //有交点返回  他们走的距离
            while(p!=q)
            {
                p = p ? p->next : headB;
                q = q? q->next : headA;
            }

            return q;
            
        }
    };

