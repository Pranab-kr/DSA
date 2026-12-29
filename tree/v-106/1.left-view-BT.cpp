// Left View of Binary Tree
// https://www.geeksforgeeks.org/problems/left-view-of-binary-tree/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)

// Method 1: using level trav
class Solution {
  public:
    vector<int> leftView(Node *root) {
        vector<int> ans;
        
        if(!root)
            return ans;
            
        queue<Node*> q;

        
        q.push(root);
        
        while(!q.empty()){
            int size = q.size();
            
            ans.push_back(q.front()->data);
            
            while(size--){
                Node* temp = q.front();
                
                q.pop();
                
                if(temp->left)
                    q.push(temp->left);
                if(temp->right)
                    q.push(temp->right);
            }
        }
        
        return ans;
    }
};

// Method 2: Recursive DFS (Preorder Traversal - NLR)
class Solution {
  public:
  
    void Lview(Node* root, int level, vector<int> &ans){
        if(!root)
            return;
            
        if(level == ans.size()) // if it's equal then means its the first ele on that lavel
            ans.push_back(root->data); // push only the first time saw ele on that lavel
            
        Lview(root->left, level+1, ans);
        Lview(root->right, level+1, ans);
    }
    vector<int> leftView(Node *root) {
        vector<int> ans;
        
        if(!root)
            return ans;
            
        Lview(root,0,ans);
        
        return ans;
    }
};