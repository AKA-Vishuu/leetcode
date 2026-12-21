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
    void helper(TreeNode* root, map<int,map<int, priority_queue<int, vector<int>, greater<int>>>>& nodes, int row, int column){
        if(root == NULL){
            return;
        }

        nodes[column][row].push(root->val);

        helper(root->left, nodes, row+1, column-1);
        helper(root->right, nodes, row+1, column+1);

    }
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        // column, row, data
        map<int,map<int, priority_queue<int, vector<int>, greater<int>>>> nodes;

        helper(root, nodes, 0, 0);

        vector<vector<int>> ans;

        for(auto& x: nodes){
            vector<int> vec;
            for(auto& pq: x.second){
                while(!(pq.second.empty())){
                    vec.push_back(pq.second.top());
                    pq.second.pop();
                }
            }
            ans.push_back(vec);
        }

        return ans;
    }
};