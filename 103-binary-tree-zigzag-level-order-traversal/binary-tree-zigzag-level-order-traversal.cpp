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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;  //answer vector
        if(root==NULL) return ans;
        queue<TreeNode*> q;
        q.push(root); //queue formation
        bool check=false;
        while(!q.empty()){
            int count=q.size();  //calculates queue size every time until the condition is favourable , for i=0 count =1 and so on
            vector<int> floor;  // to for array at every level
            for(int i=0;i<count;i++){
                TreeNode* node=q.front();
                q.pop();
                floor.push_back(node->val); //formation of array of every level
                if(node->left) q.push(node->left); // from the array ;traverse on paper 
                if(node->right) q.push(node->right);
            }
            if(check) reverse(floor.begin(),floor.end());
            ans.push_back(floor); //adding the level array in the main array
            check=!check;
        }
        return ans;
    }
};