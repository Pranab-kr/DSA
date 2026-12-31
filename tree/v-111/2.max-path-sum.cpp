// Max Path Sum Between Two Leaves
// https://www.geeksforgeeks.org/problems/maximum-path-sum/1?page=1&difficulty%5B%5D=2&category%5B%5D=Tree&sortBy=submissions

// Time Complexity: O(n)
// Auxiliary Space: O(n)

class Solution {
  public:
  
    int pathSum(Node* root, int &sum, bool &found){
        if(!root) // null node
            return 0;
        
        if(!root->left && !root->right) // leaf node
            return root->data;
            
        int left = pathSum(root->left, sum, found); // left pathsum
        int right = pathSum(root->right, sum, found); // right pathsum
        
        // if both left and right node exist
        if(root->left && root->right){
            found = true; // special path exist
            
            sum = max(sum , left + root->data + right); // update the sum val
            return root->data + max(left, right); // return the max path sum to prev node
        }
        
        // if left not exist
        if(!root->left)
            return root->data + right;
        
        // if right not exist
        if(!root->right)
            return root->data + left;
        
    }
    int maxPathSum(Node *root) {
        int sum = INT_MIN;
        bool found = false;
        
        pathSum(root, sum, found);
        
        if(!found) // if no valid node exist that have two leaf nodes (so path cant be found)
            return -1;
            
        return sum; 
        
    }
};