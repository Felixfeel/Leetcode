/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-07-01 20:36:30
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-09-01 23:02:58
 * @FilePath: \LEETCODE\二叉树\中序遍历.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */

#include<iostream>
#include<vector>

using namespace std;
struct TreeNode
{
    TreeNode* left;
    TreeNode* right;
    int val;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){}
    TreeNode(int x,TreeNode*left,TreeNode*right):val(x),left(left),right(right){}
    TreeNode():val(0),left(nullptr),right(nullptr){}

};

class Solution
{
public:
    void inorder(TreeNode* root,vector<int>&res)
    {
        if(!root)  return;
        inorder(root->left,res);
        res.push_back(root->val);
        inorder(root->right,res);
    }

     vector<int> inorderTraversal(TreeNode* root) {
        vector<int> res;
        inorder(root,res);
        return res;
    }

};