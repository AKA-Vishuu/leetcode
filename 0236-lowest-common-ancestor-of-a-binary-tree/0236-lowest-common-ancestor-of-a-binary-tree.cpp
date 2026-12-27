/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    bool helper(TreeNode* root, vector<TreeNode*>& vec, TreeNode* x){
        if(root == NULL){
            return false;
        }

        vec.push_back(root);

        if(root == x){
            return true;
        }

        if(helper(root->left, vec, x) || helper(root->right, vec, x)){
            return true;
        }

        vec.pop_back();
        return false;

    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> vec1;
        vector<TreeNode*> vec2;

        helper(root, vec1, p);
        helper(root, vec2, q);

        int i = 0;
        int j = min(vec1.size(), vec2.size())-1;

        for(int i=0; i<vec1.size(); i++){
            cout<<vec1[i]<<" ";
        }

        for(int i=0; i<vec2.size(); i++){
            cout<<vec2[i]<<" ";
        }

        TreeNode* ans = NULL;

        while(i<=j){
            int mid = (i+(j-i)/2);
            if(vec1[mid] == vec2[mid]){
                ans = vec1[mid];
                i = mid+1;
            }
            else{
                j = mid-1;
            }
        }
        return ans;
    }
};