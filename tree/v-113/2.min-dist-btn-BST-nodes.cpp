// 783. Minimum Distance Between BST Nodes
// https://leetcode.com/problems/minimum-distance-between-bst-nodes/description/

// TC -> O(n), SC-> O(h)

class Solution {
public:

    void dist(TreeNode* root, int &prev, int &ans){
        if(!root)
            return;
        
        // left side
        dist(root->left, prev, ans);

        // node part
        if(prev != INT_MIN) // edge case handle (int overflow)
            ans = min(ans, root->val - prev);
        
        prev = root->val; // data update before moving to right side cause (LNR)
        
        //right side
        dist(root->right, prev , ans);
    }
    int minDiffInBST(TreeNode* root) {
        int prev = INT_MIN, ans = INT_MAX;

        dist(root, prev, ans);

        return ans;
    }
};