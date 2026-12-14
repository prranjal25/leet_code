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
  vector<int> ans;
void order(TreeNode* root,int level){
  
    int n=ans.size();
    if(root==NULL) return ;
    if(level==n)
        ans.push_back(root->val);
    order(root->right,level+1);
    order(root->left,level+1);
}
    vector<int> rightSideView(TreeNode* root) {
        order(root,0);
        return ans;
    }
};