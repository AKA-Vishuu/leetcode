    /**
    * Definition for a binary tree node.
    * struct TreeNode {
    *     int val;
    *     TreeNode *left;
    *     TreeNode *right;
    *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
    *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
    * };
    */
    class Solution {
    public:
        int height(TreeNode* root){
            if(root == NULL){
                return 0;
            }

            int LeftHeight = 0;
            int RightHeight = 0;

            LeftHeight = height(root->left);
            RightHeight = height(root->right);

            if((LeftHeight == -1) || (RightHeight == -1)){
                return -1;
            }

            if(abs(LeftHeight - RightHeight)>1){
                return -1;
            }

            return (max(LeftHeight, RightHeight)+1);
        }
        bool isBalanced(TreeNode* root) {
            if(height(root) == -1){
                return false;
            }
            else{
                return true;
            }
        }
    };