/*
 * @Author: Felix_Feel felixfeel691@gmail.com
 * @Date: 2025-07-02 10:16:16
 * @LastEditors: Felix_Feel felixfeel691@gmail.com
 * @LastEditTime: 2025-07-02 10:16:27
 * @FilePath: \LEETCODE\二叉树\前序遍历.cpp
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include<iostream>
#include<vector>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){};
};

class solution
{
public:
    void Traversal(TreeNode* treenode,vector<int>vec)
    {
        if(treenode==NULL)  return ;
        
        vec.push_back(treenode->val);  //中
        Traversal(treenode->left,vec); //左
        Traversal(treenode->right,vec); //右

    }
    vector<int> preorderTraversal(TreeNode* root)
    {
        vector<int>result;
        Traversal(root,result);
        return result;
    }


};

//中序遍历
void traversal(TreeNode* cur, vector<int>& vec) {
    if (cur == NULL) return;
    traversal(cur->left, vec);  // 左
    vec.push_back(cur->val);    // 中
    traversal(cur->right, vec); // 右
}

// 后序遍历：
void traversal(TreeNode* cur, vector<int>& vec) {
    if (cur == NULL) return;
    traversal(cur->left, vec);  // 左
    traversal(cur->right, vec); // 右
    vec.push_back(cur->val);    // 中
}