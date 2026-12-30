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
    TreeNode* lowComAnc = NULL;
    
    int height(TreeNode* root){
        if(root == NULL){
            return 0;
        }

        int right = height(root -> left);
        int left = height(root -> right);

        return max(left,right) + 1;
    }

    TreeNode* lca(TreeNode* root , int n1 , int n2){
        if(root == NULL){
            return NULL;
        }

        if(root -> val == n1 || root -> val == n2){
            return root;
        }

        TreeNode* leftVal = lca(root -> left , n1 , n2);
        TreeNode* rightVal = lca(root -> right , n1 , n2);

        if(leftVal != NULL && rightVal != NULL){
            return root;
        }else if(leftVal != NULL){
            return leftVal;
        }else{
            return rightVal;
        }
    }

    void traverse(TreeNode* root, TreeNode* og , int currHt , int ht){
        if(root == nullptr){
            return ;
        }
        if(currHt == ht){
            if(lowComAnc == NULL){
                lowComAnc = root;
            }else{
                lowComAnc = lca(og , lowComAnc -> val , root -> val);
            }
        }

        traverse(root -> left , og , currHt + 1 , ht);
        traverse(root -> right , og , currHt + 1 , ht);
    }
    TreeNode* subtreeWithAllDeepest(TreeNode* root) {
        int ht = height(root);

        traverse(root , root , 1 , ht);
        return lowComAnc;
    }
};