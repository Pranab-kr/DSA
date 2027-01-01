// Search in BST
// https://www.geeksforgeeks.org/problems/search-a-node-in-bst/1

// Time Complexity: O(h)
// Auxiliary Space: O(h)

class Solution {
  public:
    bool search(Node* root, int key) {
        if(!root)
            return false;
        
        if(root->data == key)
            return true;
        if(root->data > key)
            return search(root->left, key);
        else
            return search(root->right, key);

    }
};