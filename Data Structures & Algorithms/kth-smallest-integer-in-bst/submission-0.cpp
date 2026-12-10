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
    vector<int> inorderTraversal(TreeNode* root) {
        if (!root){ return {};}
        unordered_set<TreeNode*> visited = {};
        deque<TreeNode*> stack_f = {root};
        TreeNode* cur = stack_f.back();
        vector<int> res = {} ;

        while(!stack_f.empty()){
            if (visited.find(cur) == visited.end()){
                visited.insert(cur);
                stack_f.pop_back();
                if(cur->right){stack_f.push_back(cur->right); }
                stack_f.push_back(cur);
                if (cur->left){stack_f.push_back(cur->left); }
            } else {
                res.push_back(cur->val);
                stack_f.pop_back();
            }
            if (stack_f.empty()){ break;}
            cur = stack_f.back();
        }
        return res;

    }

    int kthSmallest(TreeNode* root, int k) {
        vector<int> vec_inorder = inorderTraversal(root);
        return vec_inorder[k-1];
    }
};
