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
    void path(TreeNode* root , vector<vector<int>>& ans , vector<int>& temp , int target , int num){
        if(root == nullptr){
            return ;
        }

        temp.push_back(root -> val);
        num += root -> val;

        if(root -> left == nullptr && root -> right == nullptr){
            if(num  == target){
                ans.push_back(temp);
            }
        }

        path(root ->left , ans , temp , target , num );
        path(root -> right , ans , temp , target , num);
        temp.pop_back();

    }
    // void path(TreeNode* root , vector<vector<int>>& ans , vector<int>& temp , int target , int num){
    //     if(root == nullptr){
    //         return ;
    //     }
    //     if(root -> left == nullptr && root -> right == nullptr){
    //         if(num + root -> val == target){
    //             temp.push_back(root -> val);
    //             ans.push_back(temp);
    //             temp.pop_back();
    //         }
    //         // cout << num << " ";
    //         return ;
    //     }

    //     if(root -> left != nullptr){
    //         temp.push_back(root -> val);
    //         path(root ->left , ans , temp , target , num + root -> val);
    //         temp.pop_back();
    //     }

    //     if(root -> right != nullptr){
    //         temp.push_back(root -> val);
    //         path(root -> right , ans , temp , target , num + root -> val);
    //         temp.pop_back();
    //     }

    // }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>>ans;
        vector<int>temp;

        path(root , ans , temp , targetSum , 0);

        return ans;
    }
};