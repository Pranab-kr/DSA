// Sum of Binary Tree
// https://www.geeksforgeeks.org/problems/sum-of-binary-tree/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)

class Solution {
  public:
  
    int total(Node* root){
        if(root == NULL)
            return 0;
            
        return root->data + total(root->left) + total(root->right);
    }
    
    int sumBT(Node* root) {
        
        return total(root);
    }
};

// also we can use a count as ref to calculate method