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
    vector<int> res;
    vector<int> inorderTraversal(TreeNode* root) {
        // the order : left, father, right
        // recursive
        vector<int> inter;
        if (!root) {return res;}
        
        if (root->left){
            inter = inorderTraversal(root->left);
        } 
        res.push_back(root->val);
        if (root->right){
            inter = inorderTraversal(root->right);
        }
        return res;
    }
};