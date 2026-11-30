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
private:
    void inorder(TreeNode* root, int k,vector<int>&ans){
        if(root==NULL) return;
        inorder(root->left,k,ans);
        ans.push_back(root->val);
        inorder(root->right,k,ans);
    }
public:
    bool findTarget(TreeNode* root, int k) {
        vector<int> ans;
        inorder(root,k,ans);

        int i=0, j=ans.size()-1;
        while(i<j){
            int sum = ans[i]+ans[j];
            if(sum==k){
                return true;
            }else if(k<sum){
                j--;
            }else{
                i++;
            }
        }
        return false;
    }
};