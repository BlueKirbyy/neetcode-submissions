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
    TreeNode* minValueNode(TreeNode* root){
        TreeNode* current = root;
        while(current && current->left){
            current = current->left;
        }
        return current;
    }
    TreeNode* deleteNode(TreeNode* root, int val) {
        if(!root){
            return nullptr;
        }
        if(val > root->val){
            root->right = deleteNode(root->right, val);
        }
        else if(val < root->val){
            root->left = deleteNode(root->left, val);
        }
        else{
            if(!root->left){
                return root->right;
            }
            else if(!root->right){
                return root->left;
            }
            else{
                TreeNode* minNode = minValueNode(root->right);
                root->val = minNode->val;
                root->right = deleteNode(root->right, minNode->val);
            }
        }
        return root;
    }
};