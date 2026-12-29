// Count Leaves in Binary Tree
// https://www.geeksforgeeks.org/problems/count-leaves-in-binary-tree/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)
// Method 1
class Solution {
  public:
  
    void total(Node* root, int &count){
        if(root==NULL)
            return;
            
        if(!root->left && !root->right){
            count++;
            return;
        }
        
        total(root->left, count);
        total(root->right, count);
        
    }
    int countLeaves(Node* root) {
      int count = 0;
      
    total(root, count);
      
      return count;
        
    }
};

// Method 2
class Solution {
  public:
  
    int total(Node* root){
        if(root==NULL)
            return 0;
            
        if(!root->left && !root->right){
            return 1;
        }
        
        return total(root->left) +  total(root->right);
        
    }
    int countLeaves(Node* root) {
      return total(root);
    }
};