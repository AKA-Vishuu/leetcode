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
    void helper(TreeNode* root, map<int,map<int, multiset<int>>>& nodes, int row, int column){
        if(root == NULL){
            return;
        }

        nodes[column][row].insert(root->val);

        helper(root->left, nodes, row+1, column-1);
        helper(root->right, nodes, row+1, column+1);

    }
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        // column, row, data
        map<int,map<int, multiset<int>>> nodes;

        helper(root, nodes, 0, 0);

        vector<vector<int>> ans;

        for(auto p: nodes){
            vector<int> vec;
            for(auto q: p.second){
                for(auto r: q.second){
                    vec.push_back(r);
                }
            }
            ans.push_back(vec);
        }

        return ans;
    }
};