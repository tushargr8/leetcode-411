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
class Info{
public:
    bool isBst;
    int mini;
    int maxi;
    int sum;

    Info(bool isBst , int mini , int maxi , int sum){
        this -> isBst = isBst;
        this -> mini = mini;
        this -> maxi = maxi;
        this -> sum = sum;
    }
};

class Solution {
public:
    int maxSum = 0;
    Info* largestBST(TreeNode* root){
        // 1st base case
        if(root == nullptr){
            Info* info = new Info(true , INT_MAX , INT_MIN , 0);
            return info;
        }

        // 2nd base wrong
        // if(root == nullptr){
        //     return nullptr;
        // }

        // if(root -> left == NULL && root -> right == NULL){
        //     return new Info(true , root -> val , root -> val , root -> val);
        // }

        Info* leftInfo = largestBST(root -> left);
        Info* rightInfo = largestBST(root -> right);

        int currMin = min(root -> val , min(leftInfo -> mini , rightInfo -> mini));
        int currMax = max(root -> val , max(leftInfo -> maxi , rightInfo -> maxi));
        int currSum = leftInfo -> sum + rightInfo -> sum + root -> val;

        if(leftInfo -> isBst && rightInfo -> isBst 
            && root -> val > leftInfo -> maxi 
            && root -> val < rightInfo -> mini){
                maxSum = max(maxSum , currSum);
                Info* info = new Info(true , currMin , currMax , currSum);
                return info;
            }
        
        return new Info(false , currMin , currMax , 0);
    }
    int maxSumBST(TreeNode* root) {
        largestBST(root);
        return maxSum;
    }
};