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
    int widthOfBinaryTree(TreeNode* root) {
        // node, index;
        queue<pair<TreeNode*, long long>> q;

        q.push({root, 1});

        unsigned long long width = 0;
        while(!(q.empty())){
            int size = q.size();

            unsigned long long firstIdx = q.front().second;
            unsigned long long lastIdx = 0;

            for(int i=0; i<size; i++){
                TreeNode* temp = q.front().first;
                unsigned long long CurIdx = q.front().second;

                q.pop();

                if(i == (size-1)){
                    lastIdx = CurIdx;
                }

                if(temp->left != NULL){
                    q.push({temp->left, (2*CurIdx)});
                }

                if(temp->right != NULL){
                    q.push({temp->right, ((2*CurIdx)+1)});
                }
            }

            width = max(width, (lastIdx-firstIdx+1));
        }
        return width;
    }
};