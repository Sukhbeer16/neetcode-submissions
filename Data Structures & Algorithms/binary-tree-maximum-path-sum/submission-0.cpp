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

    int maxsum;

    int solve(TreeNode* root){
        if(root==NULL){
            return 0;
        }


        int left=solve(root->left);
        int right=solve(root->right);

        int koi_ek_acha=max(left,right)+root->val;
        int root_acha=root->val;
        int dono_ache=left+right+root->val;

        maxsum=max({maxsum,koi_ek_acha,root_acha,dono_ache});

        return max(koi_ek_acha,root_acha);
    }
    int maxPathSum(TreeNode* root) {
        maxsum=INT_MIN;
        solve(root);
        return maxsum;

    }
};
