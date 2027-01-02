// Lowest Common Ancestor in a BST
// https://www.geeksforgeeks.org/problems/lowest-common-ancestor-in-a-bst/1

// Time Complexity: O(h)
// Auxiliary Space: O(h)

class Solution {
  public:
    Node* findLCA(Node* root, Node* n1, Node* n2) {
        if(!root)
            return NULL;
            
        if(root->data > n1->data && root->data > n2->data) // search both left side
            return findLCA(root->left , n1, n2);
            
        else if(root->data < n1->data && root->data < n2->data) // search both right side
            return findLCA(root->right , n1, n2);
            
        else 
            return root; // when path divided return that node address
    }
};