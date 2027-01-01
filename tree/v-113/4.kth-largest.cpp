// Kth Largest in BST
// https://www.geeksforgeeks.org/problems/kth-largest-element-in-bst/1

// Time Complexity: O(n)
// Auxiliary Space: O(height of BST)

class Solution {
  public:
  
    void largest(Node *root, int &ans, int &k){
        if(!root || !k)
            return;
         
        largest(root->right, ans, k); // right side  
        
        
        if(!k)
            return;
        ans = root->data; // update the largest val
        k--;
        
        // Visit left side elements only if k > 0 (checked at top of next call
        largest(root->left, ans, k); // left side
    }
    int kthLargest(Node *root, int k) {
        int ans = INT_MIN;
        
        largest(root, ans,k);
        
        return ans;
        
    }
};