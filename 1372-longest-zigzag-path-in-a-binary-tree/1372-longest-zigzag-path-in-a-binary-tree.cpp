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
    int maxLen = 0;
    void helper(TreeNode* root , int len , string dir){
        if(root == NULL){
            return ;
        }

        maxLen = max(maxLen , len );
        if(root -> right == NULL && root -> left == NULL){
            cout<<len<<" ";
            return ;
        }

        if(dir == "left"){
            helper(root->right, len + 1, "right");
            helper(root->left, 1, "left");
        }
        else{
            helper(root->left, len + 1, "left");
            helper(root->right, 1, "right");
        }

    }
    int longestZigZag(TreeNode* root) {
        helper(root , 0 , "left");

        return maxLen;
    }
};