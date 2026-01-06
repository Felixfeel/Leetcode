struct TreeNode
{
    int val;
    TreeNode * left;
    TreeNode* right;
    TreeNode(int x):val(x),left(nullptr),right(nullptr){}

};



class Solution {
public:
//利用后序遍历
//左右中
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==nullptr) return NULL;
        if(root == p || root == q) return root;

        TreeNode* left = lowestCommonAncestor(root->left,p,q);
        TreeNode* right = lowestCommonAncestor(root->right,p,q);

        if(left!=NULL && right!=NULL) return root;
        else{
            if(left==NULL && right!=NULL) return right;
            else if (left!=NULL && right==NULL) return left;
            else
            {
                return NULL;
            }

        }



    }
};