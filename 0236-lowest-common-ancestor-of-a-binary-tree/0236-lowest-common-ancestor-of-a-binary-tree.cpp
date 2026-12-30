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
    // bool rootToNode(TreeNode* root , int n , vector<TreeNode*>& path){
    //     if(root == nullptr){
    //         return false;
    //     }

    //     path.push_back(root);
    //     if(root -> val == n){
    //         return true;
    //     }

    //     if(rootToNode(root ->left , n , path) || rootToNode(root -> right , n , path)){
    //         return true;
    //     }

    //     path.pop_back();
    //     return false;
    // }

    // TreeNode* lca(TreeNode* root , int n1 , int n2){
    //     vector<TreeNode*>path1;
    //     vector<TreeNode*>path2;

    //     rootToNode(root , n1 , path1);
    //     rootToNode(root , n2 , path2);
        
    //     TreeNode* ans = NULL;
    //     for(int i  = 0 , j = 0 ; i < path1.size() && j < path2.size() ; i++ , j++){
    //         if(path1[i] -> val != path2[j] -> val){
    //             return ans;
    //         }
    //         ans = path1[i];
    //     }

    //     return ans;
    // }

    //////////// better approach

    TreeNode* lca2(TreeNode* root , int n1 , int n2){
        if(root == NULL){
            return NULL;
        }

        if(root -> val == n1 || root -> val == n2){
            return root;
        }

        TreeNode* leftVal = lca2(root -> left , n1 , n2);
        TreeNode* rightVal = lca2(root -> right , n1 , n2);

        if(leftVal != NULL && rightVal != NULL){
            return root;
        }else if(leftVal != NULL){
            return leftVal;
        }else{
            return rightVal;
        }
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return lca2(root , p -> val , q -> val);
        // return lca(root , p -> val , q -> val);
    }
};