// BST with Dead End
// https://www.geeksforgeeks.org/problems/check-whether-bst-contains-dead-end/1

// Time Complexity: O(n)
// Auxiliary Space: O(h)

class Solution {
  public:
  
    bool dead(Node* root, int lower, int upper){
        if(!root) // null node
            return 0;
            
        if(!root->left && !root->right){ // lead node
            if(root->data - lower == 1 && upper - root->data == 1) // dead node found
                return 1;
            else
                return 0; // not a dead node
        }
        
        // left and right side nodes check if any return 1 then final return 1
        return dead(root->left , lower, root->data) || dead(root->right, root->data , upper);
    }
    bool isDeadEnd(Node *root) {
        
        return dead(root, 0, INT_MAX);
        
    }
};