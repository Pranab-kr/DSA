// Tree Boundary Traversal
// https://www.geeksforgeeks.org/problems/boundary-traversal-of-binary-tree/1

// Time Complexity: O(n)
// Auxiliary Space: O(h)

class Solution {
  public:
  
    void LeftSub(Node* root, vector<int> &ans){
        //base
        if(!root || (!root->left && !root->right))
            return;
        
        ans.push_back(root->data);
        
        if(root->left)
            LeftSub(root->left, ans);
        else
            LeftSub(root->right, ans);
    }
    
    void Leaf(Node* root, vector<int> &ans){
        //base
        if(!root)
            return;
            
        if(!root->left && !root->right)
        {
            ans.push_back(root->data);
        }
        
        // Left part
        Leaf(root->left, ans);
        
        // Right part
        Leaf(root->right, ans);
        
    }
    
    void RightSub(Node* root, vector<int> &ans){
        //base
        if(!root || (!root->left && !root->right))
            return;
        
        //right part
        if(root->right)
            RightSub(root->right, ans);
        else
            RightSub(root->left,ans);
            
        ans.push_back(root->data);  // insert last cause rev order push
    }
    
    vector<int> boundaryTraversal(Node *root) {
        if(!root->left && !root->right) // edge case handle
            return {root->data};
            
        vector<int> ans;
        
        ans.push_back(root->data); // push root ele first
        
        // left oundary ele until leaf node (dont include leaf)
        LeftSub(root->left, ans); 
        
        // add all leaf ele
        Leaf(root,ans);
        
        // add right boundary ele in rev order exclude leaf 
        RightSub(root->right, ans);
        
        return ans;
    }
};