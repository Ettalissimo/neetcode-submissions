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
    TreeNode* deleteNode(TreeNode* root, int key) {
        // Find Node and its father
        // take subtreeleft and subtreeright
        // remove node -> link SBR to father left side 
        // parcours SBR to the min element
        // link SBL to min left side
        if (!root) { return root;}
        bool left_bool = true;
        TreeNode* father = nullptr, *cur = root, *remove_node;
        while (cur){
            if (key < cur->val){ 
                father = cur;
                cur = cur->left;
            } else if (key > cur->val){ 
                left_bool = false;
                father = cur;
                cur = cur->right;
            } else { 
                remove_node = cur;
                break;
            }
        }
        if(!remove_node){
            return root;
        }

        // cur points to the node to be removed 
        TreeNode* sub_tree_left = cur->left; //1
        TreeNode* sub_tree_right = cur->right; //4

        // Removing...

        
        if (father){
            if (left_bool){
                father->left = sub_tree_right;
            } else {
                father->right = sub_tree_right;
            }
        } else {
            //the check on the father is in case the removed element is root
            if (!sub_tree_right){
                return sub_tree_left;
            }
            root = sub_tree_right;
        }

        if (!sub_tree_right){ return root; }
        // find min element sbr
        cur = sub_tree_right;
        while(cur->left){
            cur = cur->left;
        }

        cur->left = sub_tree_left;
        return root;
    }
};