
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
    int getmindepth(TreeNode* node)
    {
        if(node == NULL) return 0;
        int left_len = getmindepth(node->left);
        int right_len = getmindepth(node->right);

        if(node->left==NULL&&node->right!=NULL)
        {
            return 1+right_len;
        }

        if(node->right==NULL && node->left!=NULL)
        {
            return 1+left_len;
        }

        return 1+min(left_len,right_len);

    }
    int minDepth(TreeNode* root) 
    {
        int length=0;
        length= getmindepth(root);
        return length;
        
    }
};