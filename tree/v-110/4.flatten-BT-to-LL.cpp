// Flatten Binary Tree to Linked List
// https://www.geeksforgeeks.org/problems/flatten-binary-tree-to-linked-list/1

// Time Complexity: O(n)
// Auxiliary Space: O(1)


class Solution {
public:
    void flatten(Node* root) {

        // Traverse the tree until all nodes are processed
        while (root) {

            // If no left subtree exists, simply move right
            if (!root->left)
                root = root->right;

            else {
                // Find the rightmost node of the left subtree
                Node* curr = root->left;

                while (curr->right)
                    curr = curr->right;

                // Connect the rightmost node of left subtree
                // to the original right subtree
                curr->right = root->right;

                // Move the entire left subtree to the right
                root->right = root->left;

                // Remove the left connection
                root->left = NULL;

                // Move to the next node in the flattened tree
                root = root->right;
            }
        }
    }
};
