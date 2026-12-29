// Level Order Traversal
// https://www.geeksforgeeks.org/problems/level-order-traversal/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)

class Solution {
  public:
  
    vector<int> levelOrder(Node *root) {
        vector<int> ans;
        queue<Node*> q;
        
        q.push(root);
        
        while(!q.empty()){
            Node* temp = q.front();
            
            q.pop();
            
            ans.push_back(temp->data);
            
            if(temp->left) // left child
                q.push(temp->left);
            
            if(temp->right) // right child
                q.push(temp->right);
        }
        
        return ans;
    }
};