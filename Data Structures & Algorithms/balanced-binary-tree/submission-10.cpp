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
    bool isBalanced(TreeNode* root) {

        // 0, 0 -> isBalanced, height
        //1 = true, 0 = false
        return dfs(root)[0] == 1; // is this balanced?
    }

    vector<int> dfs(TreeNode* root){
        if(!root){
            return {1, 0}; // is balanced = true, height = 0. balance = true because there is nothing to balance
        }
        vector<int> left = dfs(root->left);
        vector<int> right = dfs(root->right);

        bool balanced = (left[0] == 1 && right[0] == 1) && (abs(right[1] - left[1]) <= 1);
        int height = 1 + max(left[1], right[1]);

        if(balanced == 0){
            return {0, height};
        }
        else{
            return {1, height};
        }
    }
};
