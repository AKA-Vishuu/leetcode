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
    vector<int> rightSideView(TreeNode* root) {
        if(root == NULL){
            return {};
        }
        
        queue<pair<TreeNode*, int>> q;
        q.push({root, 0});

        // level, data
        map<int, int> nodes;

        while(!(q.empty())){
            TreeNode* temp = q.front().first;
            int level = q.front().second;
            q.pop();

            if(nodes.find(level) == nodes.end()){
                nodes[level] = temp->val;
            }

            if(temp->right != NULL){
                q.push({temp->right, level+1});
            }

            if(temp->left != NULL){
                q.push({temp->left, level+1});
            }
        }

        vector<int> vec;
        for(auto p: nodes){
            vec.push_back(p.second);
        }

        return vec;
    }
};