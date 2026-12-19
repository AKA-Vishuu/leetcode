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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(root == NULL){
            return {};
        }
        
        vector<vector<int>> ans;

        queue<TreeNode*> q;
        q.push(root);

        int reverse = 0;
        while(!(q.empty())){
            int size = q.size();

            vector<int> vec(size);
            
            for(int i=0; i<size; i++){
                TreeNode* temp = q.front();
                q.pop();

                if(temp->left != NULL){
                    q.push(temp->left);
                }

                if(temp->right != NULL){
                    q.push(temp->right);
                }

                if((reverse%2) != 0){
                    vec[size-i-1] = temp->val;
                }
                else{
                    vec[i] = temp->val;
                }
            }
            reverse++;
            ans.push_back(vec);
        }
        return ans;
    }
};