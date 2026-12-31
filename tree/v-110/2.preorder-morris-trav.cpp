// Iterative Preorder Traversal
// https://www.geeksforgeeks.org/problems/preorder-traversal-iterative/1

// Time Complexity: O(n)
// Auxiliary Space: O(1)

class Solution {
  public:
    vector<int> preOrder(Node* root) {
        vector<int> ans;
        
        while(root){
            // if the left node not exist take the data and move to right
            if(!root->left){
                ans.push_back(root->data);
                root = root->right;
            } 
            else{ // if the left node exist
                
                Node* curr = root->left;
                
                while(curr->right && curr->right != root)
                    curr = curr->right;
                
                // link not exist , create the link and take the data
                if(!curr->right){
                    ans.push_back(root->data);
                    
                    curr->right = root;
                    root = root->left;
                }
                else{ // if the link exist the remove the link and then move to right
                    
                    curr->right = NULL;
                    root  = root->right;
                }
        }
        }
        
        return ans;
    }
};