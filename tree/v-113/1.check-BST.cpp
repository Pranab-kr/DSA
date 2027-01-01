// Check for BST
// https://www.geeksforgeeks.org/problems/check-for-bst/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)
// Method 1
class Solution {
  public:
  
    void inorder(Node* root, vector<int> &ans){
        if(!root)
            return;
            
        inorder(root->left, ans);
        ans.push_back(root->data);
        inorder(root->right, ans);
    }
    bool isBST(Node* root) {
        vector<int> ans;
        inorder(root, ans);
        
        for(int i = 1; i< ans.size(); i++){
            if(ans[i-1] >= ans[i])
                return false;
        }
        
        return true;
        
    }
};

// Time Complexity: O(n)
// Auxiliary Space: O(h)
// Method 2
class Solution {
  public:
  
    bool BST(Node* root, int &prev){
        if(!root)
            return 1;
        
        // checing order LNR
        if(!BST(root->left, prev)) // if left node false
            return 0;
        
        if(root->data <= prev) // if curr node false
            return 0;
            
        prev = root->data;
        
        return BST(root->right, prev);
    }
    bool isBST(Node* root) {
        int prev = INT_MIN;
        
        return BST(root, prev);

    }
};