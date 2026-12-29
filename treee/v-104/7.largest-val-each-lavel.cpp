// Largest Value of Every Level
// https://www.geeksforgeeks.org/problems/largest-value-in-each-level/1?page=4&difficulty%5B%5D=0&category%5B%5D=Tree&sortBy=submissions


// Time Complexity: O(n)
// Auxiliary Space: O(n) or O(w) , w = max width of the tree
class Solution {
  public:
  
  vector<int> find(Node* root){
      queue<Node*> q;
      vector<int> ans;
      
      q.push(root);
    
    while(!q.empty()){
        int size = q.size();
        
        Node* temp = q.front();
        q.pop();
        
        int maxVal = temp->data;
        
        if(temp->left)
            q.push(temp->left);
        
        if(temp->right)
            q.push(temp->right);
        
        while(--size){ // itteration to find the max val in that level and push next lavel child nodes to queue for next itterations
        Node* next = q.front();
        
        maxVal = max(maxVal, next->data);
        
        if(next->left)
            q.push(next->left);
        
        if(next->right)
            q.push(next->right);
        
        q.pop();
        
        }
        
        ans.push_back(maxVal);

    }
      return ans;
      
  }
  
    vector<int> largestValues(Node* root) {
        return find(root);
    }
};