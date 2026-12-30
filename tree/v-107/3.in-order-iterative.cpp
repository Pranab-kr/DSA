// Iterative Inorder
// https://www.geeksforgeeks.org/problems/inorder-traversal-iterative/1?page=3&difficulty%5B%5D=1&category%5B%5D=Tree&sortBy=submissions

// Time Complexity: O(n)
// Auxiliary Space: O(h) or worst O(n)

class Solution {
  public:
    vector<int> inOrder(Node* root) {
        stack<Node*> s;
        stack<bool> v; // visited track stack
        vector<int> ans;
        
        s.push(root);
        v.push(0);
        
        while(!s.empty()){
            Node* temp = s.top();
            s.pop();
            int flag = v.top();
            v.pop();
            
            if(!flag){ // first time visit
                if(temp->right){
                    s.push(temp->right);
                    v.push(0);
                }
                
                s.push(temp);
                v.push(1);
                
                if(temp->left){
                    s.push(temp->left);
                    v.push(0);
                }
            } else{ // second time visit
                ans.push_back(temp->data);
            }
        }
        return ans;
    }
};