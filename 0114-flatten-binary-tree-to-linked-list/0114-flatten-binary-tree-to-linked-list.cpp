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
    void Preorder(TreeNode* root, vector<TreeNode*> &ans){

        if(root == NULL){
            return;
        }

        
        ans.push_back(root);
        Preorder(root->left, ans);
        Preorder(root->right, ans);

    }

    void flatten(TreeNode* root) {

    // Step 1: Create vector of TreeNode pointers
    vector<TreeNode*> ans;

    // Step 2: Call Preorder
    Preorder(root, ans);

    // Step 3: Traverse vector
    for(int i = 0; i < ans.size(); i++) {

        // Step 4: Make left pointer NULL
        ans[i]->left = NULL;

        // Step 5: Connect right pointer to next node
        if(i < ans.size() - 1) {
            ans[i]->right = ans[i+1];
        }
        else {
            // Step 6: Last node's right should be NULL
            ans[i]->right = NULL;
            }
        }
    }
};  