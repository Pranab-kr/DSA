// Check for Cousins in Binary Tree
// https://www.geeksforgeeks.org/problems/check-if-two-nodes-are-cousins/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)

class Solution {
  public:
  
  bool parent(Node* root, int a, int b){
      if(!root)
        return false;
        
        if(root->left && root->right){
            if((root->left->data == a && root->right->data == b) || 
                (root->left->data == b && root->right->data == a))
                    return true;
        }
        
        return parent(root->left, a,b) || parent(root->right,a,b);
  }
    bool areCousins(Node* root, int a, int b) {
        if(!root || a == b || (!root->left && !root->right))
            return false;

       queue<Node*> q;
       int l1 = -1, l2 = -1;
       int level = 0;
       
       q.push(root);
       
       while(!q.empty()){
           int size = q.size();
           
           while(size--){
               Node* temp = q.front();
               
               q.pop();
                
                if(temp->data == a)
                    l1 = level;
                if(temp->data == b)
                    l2 = level;
                    
                if(temp->left)
                    q.push(temp->left);
                if(temp->right)
                    q.push(temp->right);
                
           }
           level++;
           
           if(l1 != l2)
                return false;
            if(l1 != -1 && l2 != -1)
                break;
       }
       
       return !parent(root,a,b);
        
    }
};