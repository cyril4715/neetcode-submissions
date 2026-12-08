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
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*> q; vector<vector<int>> res ;
        if (!root) return res;
        q.push(root);

        while (!q.empty()){ // .empty() method
            vector<int> level; // new list for each level
            for (int i=q.size() ; i > 0 ; i--){
                TreeNode* node = q.front(); // 3|2|1 .front() 1, .pop() 1
                q.pop();
                if (node != nullptr){ // not null leafs node
                level.push_back(node->val);  //. push_back method for vectors 
                q.push(node->left);
                q.push(node->right);
                }
            }
            if (!level.empty()){ // if level not null nodes
                res.push_back(level);
            }
        }

        return res;
    }
};
