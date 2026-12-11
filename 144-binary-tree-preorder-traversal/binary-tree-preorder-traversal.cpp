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
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int>a;
        if(root==NULL){
            return {};
        }
        a.push_back(root->val);
        vector<int>left=preorderTraversal(root->left);
        a.insert(a.end(),left.begin(),left.end());
        vector<int>right=preorderTraversal(root->right);
        a.insert(a.end(),right.begin(),right.end());
        return a;


        
    }
};