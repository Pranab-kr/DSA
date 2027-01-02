Delete from BST
https://www.geeksforgeeks.org/problems/delete-a-node-from-bst/1

// Time Complexity: O(Height of the BST)
// Auxiliary Space: O(Height of the BST)

// In a Binary Search Tree (BST), the inorder predecessor of a node is the node with the largest value smaller than the current node.
// For example:

// 20 → 30 → 40 → 50 → 60 → 70 → 80
// - Inorder predecessor = Maximum value in left subtree.
// - Inorder successor = Minimum value in right subtree.

class Solution {
  public:
    Node* delNode(Node* root, int x) {
       // Base case: target not found
       if(!root)
        return NULL;
        
        // Search in left or right subtree based on BST property
        if(root->data > x){
            root->left = delNode(root->left, x);
            return root;
        }
        else if(root->data < x){
            root->right = delNode(root->right, x);
            return root;
        }
        else if(root->data == x){ // Target node found
            // Case 1: Leaf node (no children)
            if(!root->left && !root->right){
                delete root;
                return NULL;
            }
            // Case 2: Only one child (left or right) — bypass target and return it
            if(!root->right){
                Node* temp = root->left;
                delete root;
                return temp;
            }
            if(!root->left){
                Node* temp = root->right;
                delete root;
                return temp;
            }
            
            // Case 3: Two children — find inorder predecessor (max in left subtree)
            Node* parent = root;
            Node* child = root->left;
            
            while(child->right){
                parent = child;
                child = child->right;
            }
            
            // Rewire predecessor into target's position
            if(parent != root){
                // Detach predecessor; preserve its left child if it exists
                if(child->left)
                    parent->right = child->left;
                else
                    parent->right = NULL;
                child->left = root->left;
                child->right = root->right;
                delete root;
                return child;
            } else{
                // Predecessor is directly root->left position so; just attach root->right
                child->right = root->right;
                delete root;
                return child;
            }
        }
    }
};