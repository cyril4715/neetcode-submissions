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
private:
    bool valid(TreeNode* root, float left, float right){
        if (!root){
            return true;
        }
        if (!((left < root->val) && (right > root->val) )){
            return false;
        }
        return valid(root->left, left, root->val) && valid(root->right ,root->val, right);
    }
public:
    bool isValidBST(TreeNode* root) {
        float left = -INFINITY; float right = INFINITY;   

        return valid(root, left,right);

    }
};
