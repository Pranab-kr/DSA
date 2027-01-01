// BST Insert
// https://www.geeksforgeeks.org/problems/insert-a-node-in-a-bst/1

// Time Complexity: O(h)
// Auxiliary Space: O(h)

class Solution {
  public:
    Node* insert(Node* root, int key) {
       
       if(!root){
           Node* temp = new Node(key);
           return temp;
       }
       
       if(root->data == key)
        return root;
        
        if(root->data > key)
            root->left = insert(root->left, key);
        else
            root->right = insert(root->right, key);
            
        return root;
    }
};