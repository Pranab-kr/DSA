// Sum of k Smallest in BST
// https://www.geeksforgeeks.org/problems/sum-of-k-smallest-elements-in-bst3029/1

// Time Complexity: O(n) worst
// Auxiliary Space: O(h)

class Solution {
  public:
    // Inorder traversal (Left -> Root -> Right) visits BST nodes in ascending order
    void cal(Node* root, int &ans, int &k) {
        // Base case: empty node or we already picked k smallest nodes
        if (!root || !k)
            return;

        // 1. Visit smaller elements first
        cal(root->left, ans, k);

        // Stop if the left subtree already used up all k picks
        if (!k)
            return;

        // 2. Include current node and decrease remaining count
        ans += root->data;
        k--;

        // 3. Visit larger elements only if k > 0 (checked at top of next call)
        cal(root->right, ans, k);
    }

    int sum(Node* root, int k) {
        int ans = 0;
        cal(root, ans, k);
        return ans;
    }
};