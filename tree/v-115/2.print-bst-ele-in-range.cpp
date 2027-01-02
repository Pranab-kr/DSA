// BST Keys in Range
// https://www.geeksforgeeks.org/problems/print-bst-elements-in-given-range/1

// Time Complexity: O(n)
// Auxiliary Space: O(h), height of the tree

class Solution {
  public:
  
    void find(Node* root, vector<int> &ans, int low, int high){
        if(!root)
            return;
            
        if(root->data > low && root->data > high) // find range left side
            find(root->left , ans, low, high);
            
        else if(root->data < low && root->data < high) // find range right side
            find(root->right, ans, low , high);
            
        else{ // node is ranged of low and high
            // LNR
            find(root->left , ans, low, high);
            
            ans.push_back(root->data);
            
            find(root->right, ans , low , high);
        }
    }
  
    vector<int> nodesInRange(Node *root, int low, int high) {
        vector<int> ans;
        
        find(root, ans, low, high);
        
        return ans;
        
    }
};