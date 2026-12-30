/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    //////// commom lowest common ancestor for both BT and BST
    TreeNode* lca(TreeNode* root ,  int n1 , int n2){
        if(root == nullptr){
            return NULL;
        }

        if(root -> val == n1 || root -> val == n2){
            return root;
        }

        TreeNode* leftVal = lca(root -> left , n1 , n2);
        TreeNode* rightVal = lca(root -> right , n1 , n2);

        if(leftVal != NULL && rightVal != NULL){
            return root;
        }if(leftVal == NULL){
            return rightVal;
        }else{
            return leftVal;
        }
    }

    ///////// optimal for BST only
    TreeNode* lcaBst(TreeNode* root , int n1 , int n2){
        if(root == NULL){
            return NULL;
        }

        if(n1 < root -> val && n2 < root -> val){
            return lcaBst(root -> left , n1 , n2);
        }else if(n1 > root -> val && n2 > root -> val){
            return lcaBst(root -> right , n1 , n2);
        }else{
            return root;
        }
    }

    /////// optimal  Iterative approach
    TreeNode* lcaIter(TreeNode* root , int n1 , int n2){
        while(root != nullptr){

            if(n1 < root->val && n2 < root->val){
                root = root->left;
            }
            else if(n2 > root->val && n1 > root->val){
                root = root->right;
            }
            else{
                return root;
            }
        }

        return nullptr;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // return lca(root , p -> val , q-> val);

        // return lcaBst(root , p -> val , q -> val);

        return lcaIter(root , p -> val , q -> val);

    }
};