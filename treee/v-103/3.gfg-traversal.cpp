// Preorder Traversal
// https://www.geeksforgeeks.org/problems/preorder-traversal/1

//TC-> O(n) , SC->O(h)

class Solution {
  public:
  
    void pre(Node* root, vector<int> &ans){
        if(root == NULL)
            return;
            
        ans.push_back(root->data);
        pre(root->left, ans);
        pre(root->right, ans);
    }
    
    vector<int> preOrder(Node* root) {
        vector<int> ans;
        
        pre(root, ans);
        
        return ans;
    }
};

// Inorder Traversal
// https://www.geeksforgeeks.org/problems/inorder-traversal/1

class Solution {
  public:
  
  void In(Node* root, vector<int> &ans){
      if(root == NULL)
          return;

      In(root->left, ans);
      ans.push_back(root->data);
      In(root->right, ans);
  }
  
    vector<int> inOrder(Node* root) {
        vector<int> ans;
    
        In(root, ans);
    
        return ans;
            
    }
};

// Postorder Traversal
// https://www.geeksforgeeks.org/problems/postorder-traversal/1

class Solution {
  public:
  
  void post(Node* root, vector<int> &ans){
      if(root == NULL)
          return;

      post(root->left, ans);
      post(root->right, ans);
      ans.push_back(root->data);
  }
  
    vector<int> postOrder(Node* root) {
        vector<int> ans;
    
        post(root, ans);
    
        return ans;
    }
};