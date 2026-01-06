/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-07-02 10:38:14
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-07-02 11:46:24
 * @FilePath: \LEETCODE\二叉树\迭代遍历.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<algorithm>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){};
};

class Solution {
public:
    //前序遍历 
    vector<int> preorderTraversal(TreeNode* root)
    {
      vector<int>result;
      stack<TreeNode*>st;
      if(root==NULL) return;
      st.push(root);
      //先进后出原则
      while(!st.empty())
      {
        TreeNode* node = st.top();
        st.pop();
        result.push_back(node->val);
        if(node->right) st.push(node->right);
        if(node->left) st.push(node->left);
      }
      return result;
      
    }

    //中序遍历 
     vector<int> inorderTraversal(TreeNode* root) 
     {
        vector<int>result;
        stack<TreeNode*>st;
        TreeNode* cur = root;
        st.push(root);
        while(!st.empty() || cur!=NULL)
        {
          if(cur!=NULL)
          {
            st.push(cur);
            cur = cur->left;
          }
          else
          {
            cur=st.top();
            st.pop();
            result.push_back(cur->val);
            cur = cur->right;
          }
        }
        return result;

     }

    //后序遍历
    vector<int> postorderTraversal(TreeNode* root) {
    stack<TreeNode*> st;
    vector<int> result;
    if (root == NULL) return result;
    // st.push(root);
    while (!st.empty()) {
        TreeNode* node = st.top();
        st.pop();
        result.push_back(node->val);
        if (node->left) st.push(node->left); // 相对于前序遍历，这更改一下入栈顺序 （空节点不入栈）
        if (node->right) st.push(node->right); // 空节点不入栈
    }
    reverse(result.begin(), result.end()); // 将结果反转之后就是左右中的顺序了
    return result;
}

};