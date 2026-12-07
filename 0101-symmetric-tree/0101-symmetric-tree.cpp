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

// Method 1

// class Solution {
// public:
//     void invert(TreeNode* root){
//     if(root==NULL)return;

//     TreeNode* temp = root->left;
//     root->left = root->right;
//     root->right = temp;

//     invert(root->left);
//     invert(root->right);
// }


// bool isSameTree(TreeNode* p,TreeNode* q){
    
//     if(p==NULL and q==NULL){
//         return true;
//     }
//     if(p==NULL  or q==NULL){
//         return false;
//     }

//     if(p->val != q->val){
//         return false;
//     }

//     return isSameTree(p->left,q->left) and isSameTree(p->right,q->right);
// }



//     bool isSymmetric(TreeNode* root) {
//         invert(root->left);
        
//         bool ans =  isSameTree(root->left,root->right);
//         invert(root->left);
//         return ans;
        
//     }
// };






// Method 2

class Solution{
public:

bool areInvert(TreeNode* p,TreeNode* q){
    
    if(p==NULL and q==NULL){
        return true;
    }
    if(p==NULL  or q==NULL){
        return false;
    }

    if(p->val != q->val){
        return false;
    }

    return areInvert(p->left,q->right) and areInvert(p->right,q->left);
}

bool isSymmetric(TreeNode* root){
    return areInvert(root->left , root->right);
}

};