// Top View of Binary Tree
// https://www.geeksforgeeks.org/problems/top-view-of-binary-tree/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)

// Method 1: level traversal
class Solution {
  public:
  
  void find(Node* root, int pos, int &l, int &r){
      if(!root)
        return;
        
        l = min(pos,l);
        r = max(pos,r);
        
        find(root->left,pos-1,l,r);
        find(root->right,pos+1,l,r);
  }
  
    vector<int> topView(Node *root) {
        int l = 0, r = 0;
        find(root,0,l,r);
        vector<int>ans(r-l+1);
        vector<bool> filled(r-l+1,0);
        
        queue<Node*> q;
        queue<int> idx;
        
        q.push(root);
        idx.push(-1*l);
        
        while(!q.empty()){
            Node* temp = q.front();
            q.pop();
            int pos = idx.front();
            idx.pop();
            
            if(!filled[pos]){
                filled[pos] = 1;
                ans[pos] = temp->data;
            }
            
            if(temp->left){
                q.push(temp->left);
                idx.push(pos-1);
            }
             if(temp->right){
                q.push(temp->right);
                idx.push(pos+1);
            }
        }
        return ans;
    }
};

// Method 2: Preorder Traversal (Recursive DFS)
class Solution {
  public:
  
  void find(Node* root, int pos, int &l, int &r){
      if(!root)
        return;
        
        l = min(pos,l);
        r = max(pos,r);
        
        find(root->left,pos-1,l,r);
        find(root->right,pos+1,l,r);
  }
  
    void Tview(Node* root, vector<int> &ans, int pos,vector<int> &level, int currLev){
        if(!root)
            return;
            
        if(level[pos]>currLev){ // the node whilh less level is selected then the curr filled level
            level[pos] = currLev; // update the less level of that node
            ans[pos] = root->data;
        }
        
        Tview(root->left, ans,pos-1 ,level, currLev+1);
        Tview(root->right, ans,pos+1 ,level, currLev+1);
    }
    vector<int> topView(Node *root) {
        int l = 0, r = 0;
        find(root,0,l,r);
        vector<int>ans(r-l+1);
        vector<int> level(r-l+1,INT_MAX); // track the less level nodes that is filled in the ans arr 
        
        Tview(root, ans, -1*l, level, 0);
        
        return ans;
    }
};