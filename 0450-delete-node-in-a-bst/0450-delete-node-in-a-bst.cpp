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
    TreeNode* inorderSuc(TreeNode* root){
        while(root -> left != NULL){
            root = root -> left;
        }

        return root;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root == nullptr){
            return nullptr;
        }

        if(root -> val > key){
            root -> left = deleteNode(root -> left , key);
        }else if(root -> val < key){
            root -> right = deleteNode(root -> right , key);
        }else{
            if(root -> right == NULL && root -> left == NULL){
                return NULL;
            }else if(root -> right == NULL || root -> left == NULL){
                if(root -> right != NULL){
                    return root -> right;
                }else{
                    return root -> left;
                }
            }else{
                TreeNode* inSuc = inorderSuc(root -> right);

                root -> val = inSuc-> val;
                root -> right = deleteNode(root -> right , inSuc -> val);
                
            }
        }
        return root;
    }
};