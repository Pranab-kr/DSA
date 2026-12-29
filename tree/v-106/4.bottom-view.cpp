// Bottom View of Binary Tree
// https://www.geeksforgeeks.org/problems/bottom-view-of-binary-tree/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)

//Method 1: level traversal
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
  
    vector<int> bottomView(Node *root) {
        int l = 0, r = 0;
        find(root,0,l,r);
        vector<int>ans(r-l+1);

        queue<Node*> q;
        queue<int> idx;

        q.push(root);
        idx.push(-1*l);

        while(!q.empty()){
            Node* temp = q.front();
            q.pop();
            int pos = idx.front();
            idx.pop();

                ans[pos] = temp->data;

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
  
  void Bview(Node* root, vector<int> &ans, int pos,vector<int> &level, int currLev){
      if(!root)
          return;

      if(level[pos]<=currLev){ // the node whilh large level is selected then the curr filled level
          level[pos] = currLev; // update the large level of that node
          ans[pos] = root->data;
      }

      Bview(root->left, ans,pos-1 ,level, currLev+1);
      Bview(root->right, ans,pos+1 ,level, currLev+1);
  }
  
    vector<int> bottomView(Node *root) {
        int l = 0, r = 0;
        find(root,0,l,r);
        vector<int>ans(r-l+1);
        vector<int> level(r-l+1,INT_MIN); // track the large level nodes that is filled in the ans arr 
        
        Bview(root, ans, -1*l, level, 0);
        
        return ans;
        
    }
};