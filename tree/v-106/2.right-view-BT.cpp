// Right View of Binary Tree
// http://geeksforgeeks.org/problems/right-view-of-binary-tree/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)

// Method 1:
class Solution {
  public:
    vector<int> rightView(Node *root) {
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

                if(temp->right)
                    q.push(temp->right);
                if(temp->left)
                    q.push(temp->left);
            }
        }

        return ans;
        
    }
};

// Method 2: Recursive DFS (Modified Preorder - NRL)
class Solution {
  public:
  
  void Rview(Node* root, int level, vector<int> &ans){
      if(!root)
          return;

      if(level == ans.size()) // if it's equal then means its the first ele on that lavel
          ans.push_back(root->data); // push only the first time saw ele on that lavel

      Rview(root->right, level+1, ans);
      Rview(root->left, level+1, ans);
  }
    vector<int> rightView(Node *root) {
        vector<int> ans;
        
        if(!root)
            return ans;
        
        Rview(root,0,ans);
        
        return ans;
        
    }
};