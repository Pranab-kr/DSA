// Convert to Mirror Tree
// https://www.geeksforgeeks.org/problems/mirror-tree/1
// Time Complexity: O(n)
// Auxiliary Space: O(n)

class Solution {
  public:
    void mirror(Node* root) {
        if(!root)
            return;
        
        Node* temp = root->right;
        root->right = root->left;
        root->left = temp;
        
        mirror(root->left);
        mirror(root->right);
        
    }
};