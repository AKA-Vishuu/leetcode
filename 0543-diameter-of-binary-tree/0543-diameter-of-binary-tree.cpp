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
    int height(TreeNode* root, int& maxlen){
        if(root == NULL){
            return 0;
        }
        int leftlen = height(root->left, maxlen);
        int rightlen = height(root->right, maxlen);

        maxlen = max(maxlen, (leftlen + rightlen));

        return (max(leftlen, rightlen)+1);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int diameter = 0;
        int HeightOfTree = height(root, diameter);
        return diameter;
    }
};