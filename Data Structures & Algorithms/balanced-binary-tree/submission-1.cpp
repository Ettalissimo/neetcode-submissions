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

    int helper(TreeNode* root){
        if (!root){return 0 ;}
        if (!root->left and !root->right){
            return 0;
        }
        if(!root->left){
            if (root->right->right or root->right->left){
                return -1;
            }
        }
        if (!root->right){
            if(root->left->left or root->left->right){
                return -1;
            }
        }

        int depth_l = helper(root->left);
        int depth_r = helper(root->right);
        if (depth_l == -1 or depth_r == -1){
            return -1;
        }
        if (abs(depth_l - depth_r) > 1 ){
            return -1;
        } else {
            return max(depth_l,depth_r) + 1 ;
        }
    }
    bool isBalanced(TreeNode* root) {
        if( helper(root) == -1){
            return false;
        }
        return true;
    }
};
