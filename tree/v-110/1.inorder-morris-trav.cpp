// Iterative Inorder
// https://www.geeksforgeeks.org/problems/inorder-traversal-iterative/1

// Time Complexity: O(n)
// Auxiliary Space: O(1)

class Solution {
  public:
    vector<int> inOrder(Node* root) {
        vector<int> ans;

        while(root){
            // if left part not exist
            if(!root->left){
                ans.push_back(root->data);
                root = root->right;
            } 
            else{ // if left part exist
                //check if its trav or not
                Node* curr = root->left;
                
                while(curr->right && curr->right != root)
                    curr = curr->right;
                    
                // if not traversed (loop not exist) then create the loop and go to left side
                if(curr->right == NULL){
                    curr->right = root;
                    root = root->left;
                } 
                else{// if traversed then loop exist (then break the loop and go to right side)
                    curr->right = NULL;
                    ans.push_back(root->data);
                    root = root->right;
                }
            }
        }
        return ans;
    }
};