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
  bool flipEquiv(TreeNode* root1, TreeNode* root2) {
    // 1. Base cases
    if(root1 == nullptr && root2 == nullptr) return true; //if both roots null
    if(root1 == nullptr || root2 == nullptr) return false; //any one null, both wala case already check above
    if(root1->val != root2->val) return false; //if val or roots dont match


    // 2. Compare node values
    //match without flip
    bool noflip = flipEquiv(root1->left, root2->left) && flipEquiv(root1->right, root2->right);

    //match with flip
    bool flip = flipEquiv(root1->right, root2->left) && flipEquiv(root1->left, root2->right);


    // 3. Check both possibilities
    return noflip || flip;  //if trees match in any case toh return true , dono mein hi not matched return false

    }
};