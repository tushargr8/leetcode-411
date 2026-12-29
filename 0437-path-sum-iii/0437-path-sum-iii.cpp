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
    // void checkSum(TreeNode* root ,long long sum , int target){
    //     if(root == nullptr){
    //         return ;
    //     }

    //     if(sum + root -> val == target){
    //         count++;
    //     }
    //     checkSum(root -> left , sum + root -> val , target);
    //     checkSum(root -> right , sum + root -> val , target);
    // }

    // void traverse(TreeNode* root , int target){
    //     if(root == nullptr){
    //         return ;
    //     }

    //     traverse(root -> left , target);
    //     checkSum(root , 0 , target);
    //     traverse(root -> right , target);
    // }

    ///// optimal 

    void checkSum(TreeNode* root , unordered_map<long long,long long>& mp , int target , long long sum){
        if(root == NULL){
            return ;
        }

        sum += root -> val;
        long long rem = sum - target;
        if(mp.find(rem) != mp.end()){
            count += mp[rem];
        }
        mp[sum]++;

        checkSum(root -> left , mp , target , sum);
        checkSum(root -> right , mp , target , sum);

        mp[sum]--;
    }
    int pathSum(TreeNode* root, int targetSum) {
        // traverse(root , targetSum);
        unordered_map<long long,long long>mp;
        mp[0]++;
        checkSum(root , mp , targetSum , 0);

        return count;
    }
};