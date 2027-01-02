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
   void tracing(TreeNode* root,vector<vector<int>>&result){
    if(root==NULL) return ;
     queue<TreeNode*>q;
     q.push(root);
     while(!q.empty()){
        int front = q.size();
        vector<int>level;
        level.reserve(front);
     for(int i=0;i<front;i++){
        TreeNode* node= q.front();
        q.pop();
        level.push_back(node->val);
        if (node->left) q.push(node->left);
        if (node->right) q.push(node->right);
     }
     result.push_back(level);
     }
   }
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>>result;
        tracing(root,result);
        reverse(result.begin(),result.end());
      return result;
    }
};