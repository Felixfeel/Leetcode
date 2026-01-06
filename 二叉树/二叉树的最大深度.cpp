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

class Solution {
public:

//递归法
    int getmaxdepth(TreeNode* node,int length)
    {
        if(node==NULL) return 0;
        int left_len=getmaxdepth(node->left,length);
        int right_len=getmaxdepth(node->right,length);

        length = 1+max(left_len,right_len);
        return length;
    } 
    int maxDepth(TreeNode* root) {
        int Length=0;
        return getmaxdepth(root,Length);

    }

//层序遍历法
    int Eeach_maxDepth(TreeNode* root) {
        //!!!!!!!!!!!!
        if(root==NULL) return 0;
        queue<TreeNode*>q;
        q.push(root);
        int Depth=0;

        while(!q.empty())
        {
            int size = q.size();
            Depth++;
            for(int i=0;i<size;i++)
            {
                TreeNode* node = q.front();
                q.pop();
                if(node->left) q.push(node->left);
                if(node->right) q.push(node->right);


            }
        }
        return Depth;
    }

    


};


