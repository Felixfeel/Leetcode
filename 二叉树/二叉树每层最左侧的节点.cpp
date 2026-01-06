/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-07-01 15:22:53
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-07-01 16:33:25
 * @FilePath: \LEETCODE\二叉树.cpp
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
    vector<int> leftview(TreeNode* treenode)
    {
        vector<int> result;
        if(treenode == NULL) return result;

        queue<TreeNode*> q;
        q.push(treenode);
        while(!q.empty())
        {
            int size = q.size();
            for(int i = 0; i < size; i++)
            {
                TreeNode* node = q.front();
                q.pop();
                if(i == 0) result.push_back(node->val);
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);
            }
        }

        return result;
    }
};