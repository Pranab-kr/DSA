// Height of Binary Tree
// https://www.geeksforgeeks.org/problems/height-of-binary-tree/1

// Time Complexity: O(n)
// Auxiliary Space: O(h)

class Solution {
  public:
  
  int total(Node* root){
      if(root == NULL)
        return 0;
        
        return 1 + max(total(root->left), total(root->right));
    }
    
    int height(Node* root) {
        return total(root) - 1;
    }
};