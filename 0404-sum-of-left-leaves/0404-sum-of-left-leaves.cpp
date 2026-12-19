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
    int sumOfLeftLeaves(TreeNode* root) {
        int sum = 0;
        queue<pair<TreeNode*, bool>> q;
        q.push({root, false});
        while(!q.empty()){
            TreeNode* root = q.front().first;
            bool isleft = q.front().second;
            q.pop();
            if(isleft && root->left == NULL && root->right == NULL){
                sum += root->val;
            }
            if(root->left != NULL) q.push({root->left, true});
            if(root->right != NULL) q.push({root->right, false});
        }
        return sum;
    }
};