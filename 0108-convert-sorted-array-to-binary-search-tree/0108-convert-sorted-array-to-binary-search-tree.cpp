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
    TreeNode* helper(vector<int>& nums , int st , int end){
        if(st > end){
            return NULL;
        }

        int mid = end - (end - st)/2;
        TreeNode* currNode = new TreeNode(nums[mid]);

        currNode -> left = helper(nums , st , mid - 1);
        currNode -> right = helper(nums , mid +1 , end);

        return currNode;
    }
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return helper(nums , 0 , nums.size() - 1);
    }
};