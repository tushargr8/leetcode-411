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
    int maxCount = 0;
    int univalCount(TreeNode* root , int n){
        if(root == nullptr || root -> val != n){
            return 0;
        }

        int left = univalCount(root -> left , n);
        int right = univalCount(root -> right , n);

        maxCount = max(maxCount , left + right );
        return max(left , right) + 1;
    }

    void traverse(TreeNode* root){
        if(root == NULL){
            return ;
        }

        traverse(root -> left);
        univalCount(root , root -> val);
        traverse(root -> right);
    }
    int longestUnivaluePath(TreeNode* root) {
        traverse(root);

        return maxCount;
    }
};