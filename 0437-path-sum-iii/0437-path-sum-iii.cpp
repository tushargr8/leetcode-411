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
    int count = 0;
    void checkSum(TreeNode* root ,long long sum , int target){
        if(root == nullptr){
            return ;
        }

        if(sum + root -> val == target){
            count++;
        }
        checkSum(root -> left , sum + root -> val , target);
        checkSum(root -> right , sum + root -> val , target);
    }

    void traverse(TreeNode* root , int target){
        if(root == nullptr){
            return ;
        }

        traverse(root -> left , target);
        checkSum(root , 0 , target);
        traverse(root -> right , target);
    }
    int pathSum(TreeNode* root, int targetSum) {
        traverse(root , targetSum);

        return count;
    }
};