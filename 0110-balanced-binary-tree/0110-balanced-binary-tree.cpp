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

//  // Method 1


// class Solution {
// public:
//     int levels(TreeNode* root){
//         if(root==NULL) return 0;

//         return 1+ max(levels(root->left),levels(root->right));
//     }
//     bool isBalanced(TreeNode* root) {

//         if(root==NULL) return true;

//         if(abs(levels(root->left) - levels(root->right))>1) return false;

//         return isBalanced(root->left) && isBalanced(root->right);

        
//     }
// };


// //  // TC = O(n square)
// kyuki haar subtree ka level nikal rhe hai recursively














// Method 2


class Solution {
public:
    bool ans;
    int levels(TreeNode* root){
        if(root==NULL) return 0;
        int  leftlevels = levels(root->left);
       int rightlevels =   levels(root->right);

        if(abs(leftlevels-rightlevels)>1){
            ans=false; //VVI
        }

        return 1+ max(leftlevels,rightlevels);
    }
    bool isBalanced(TreeNode* root){
        ans = true; // true means balanced
        levels(root);
        return ans;


    }
};


// TC = O(n)