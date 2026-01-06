/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-07-02 15:18:45
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-07-02 22:53:42
 * @FilePath: \LEETCODE\二叉树\判断二叉树是否相等.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<iostream>
#include<vector>
#include<queue>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){};
};


 class Solution
 {
public:
    bool isSameTree(TreeNode* p, TreeNode* q)
    {
        if(p==NULL && q==NULL) return true;

        if(q==NULL || p==NULL) return false;

        if(q->val != p->val)  return false;

        return isSameTree(p->left,q->left)&& isSameTree(p->right,q->right);
    }
 };
