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
        if(root == NULL){
            return ;
        }

        inorder(root -> left,temp);
        temp.push_back(root -> val);
        inorder(root -> right,temp);
    }

    vector<int> mergeTree(TreeNode* root1 , TreeNode* root2){
        vector<int>nodes1;
        vector<int>nodes2;
        vector<int>allNodes;

        inorder(root1 , nodes1);
        inorder(root2 , nodes2);

        int n = nodes1.size();
        int m = nodes2.size();
        int i = 0 , j = 0;
        while(i < n && j < m){
            if(nodes1[i] < nodes2[j]){
                allNodes.push_back(nodes1[i++]);
            }else{
                allNodes.push_back(nodes2[j++]);
            }
        }

        while(i < n){
            allNodes.push_back(nodes1[i++]);
        }
        while(j < m){
            allNodes.push_back(nodes2[j++]);
        }

        return allNodes;
    }
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        return mergeTree(root1,root2);
    }
};