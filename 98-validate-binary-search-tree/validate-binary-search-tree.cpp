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
 pair<bool,pair<long long,long long>> solve(TreeNode* root){
    if(root==NULL )return {true,{LLONG_MAX, LLONG_MIN}};
    pair<bool,pair<long long,long long>> lefty=solve(root->left);
    pair<bool,pair<long long,long long>>righty=solve(root->right);
    bool ans=false;
    if(root->val>lefty.second.second && root->val<righty.second.first && lefty.first && righty.first)ans=true;
   long long mini=min((long long)root->val,min(lefty.second.first,(long long)righty.second.first));
    long long maxi=max((long long)root->val,max(lefty.second.second,(long long)righty.second.second));
    return {ans,{mini,maxi}};
 }
public:
    bool isValidBST(TreeNode* root) {
        if(root==NULL) return true;
        return solve(root).first;
    }
};