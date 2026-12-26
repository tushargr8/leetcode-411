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

    void inorder(TreeNode* root , vector<int>& temp){
        if(root == nullptr){
            return ;
        }

        inorder(root -> left , temp);
        temp.push_back(root -> val);
        inorder(root -> right , temp);
    }

    bool validateHelper(TreeNode* root , TreeNode* min , TreeNode* max){
    if(root == nullptr){
        return true;
    }

    if(min != NULL && root -> val <= min -> val){
        return false;
    }
    if(max != NULL && root -> val >= max -> val){
        return false;
    }

    return validateHelper(root -> left , min ,root) && validateHelper(root -> right , root , max);
}
    bool isValidBST(TreeNode* root) {
        // vector<int>temp;
        // inorder(root , temp);

        // for(int i = 0 ; i < temp.size() ; i++){
        //     for(int j = 0 ; j < i ; j++){
        //         if(temp[i] <= temp[j]){
        //             return false;
        //         }
        //     }
        // }
        // return true;

        return validateHelper(root , NULL ,NULL);
    }
};