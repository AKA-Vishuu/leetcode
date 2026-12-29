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
    void MarkParents(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& parents_Node){
        if(root == NULL){
            return;
        }

        if(root->left != NULL){
            parents_Node[root->left] = root;
        }

        if(root->right != NULL){
            parents_Node[root->right] = root;
        }

        MarkParents(root->left, parents_Node);
        MarkParents(root->right, parents_Node);

    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        if(k == 0){
            return {target->val};
        }

        unordered_map<TreeNode*, TreeNode*> parents_Node;

        MarkParents(root, parents_Node);

        // q is set elements at distance k from RequiredNode
        // we push in queue: left, right, parent;
        // we use a hashmap, ki humne uss node ko visit kiya h yaa nhi 

        unordered_map<TreeNode*, bool> visited;
        visited[target] = true;

        queue<TreeNode*> q;
        q.push(target);

        int distance = 1;
        while(!(q.empty())){
            int size = q.size();

            for(int i=0; i<size; i++){
                TreeNode* temp = q.front();
                q.pop();

                // pushing left in queue if not NULL and not visited
                if((visited[temp->left] == false) && (temp->left != NULL)){
                    q.push(temp->left);
                    visited[temp->left] = true;
                }

                // pushing right in queue if not NULL and not visited
                if((visited[temp->right] == false) && (temp->right != NULL)){
                    q.push(temp->right);
                    visited[temp->right] = true;
                }

                // pushing parent in queue if not visited and parent occurs
                if((parents_Node[temp] != NULL) && (visited[parents_Node[temp]] == false)){
                    q.push(parents_Node[temp]);
                    visited[parents_Node[temp]] = true;
                }
            }
            if(distance == k){
                break;
            }
            distance++;
        }
        
        vector<int> vec;
        while(!(q.empty())){
            vec.push_back(q.front()->val);
            q.pop();
        }

        return vec;
    }
};