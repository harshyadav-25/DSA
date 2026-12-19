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
    int sumNumbers(TreeNode* root) {
        stack<pair<TreeNode* , int>> st; // isme node aur curr rhega
        int sum = 0;
        st.push({root, 0});
        while(!st.empty()){
            TreeNode* node = st.top().first;
            int curr = st.top().second;
            st.pop();
            curr = curr*10 + node->val;
            if(node->left == NULL && node->right == NULL){
                sum += curr;
            }
            if(node->left != NULL) st.push({node->left, curr});
            if(node->right != NULL) st.push({node->right, curr});
        }
        return sum;
        
    }
};