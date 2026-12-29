// Count Internal Nodes in Tree
// https://www.geeksforgeeks.org/problems/count-non-leaf-nodes-in-tree/1?page=1&difficulty%5B%5D=-1&category%5B%5D=Tree&sortBy=submissions

// Time Complexity: O(n)
// Auxiliary Space: O(h)

class Solution {
  public:
  
    int total(Node* root){
          if(root==NULL)
              return 0;

          if(!root->left && !root->right){
              return 0;
          }

          return 1 + total(root->left) +  total(root->right);

      }
      
    int countNonLeafNodes(Node* root) {
        return total(root);
    }
};