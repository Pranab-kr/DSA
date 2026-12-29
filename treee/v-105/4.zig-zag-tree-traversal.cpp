// Zig-Zag Tree Traversal
// https://www.geeksforgeeks.org/problems/zigzag-tree-traversal/1?page=1&difficulty%5B%5D=0&category%5B%5D=Tree&sortBy=submissions

// Time Complexity: O(n)
// Auxiliary Space: O(n)

class Solution {
  public:
    vector<int> zigZagTraversal(Node* root) {
        stack<Node*> st1, st2;
        vector<int> ans;
        st1.push(root);
        
        while(!st1.empty() || !st2.empty()){
            
            if(!st1.empty()){ // RTL
                while(!st1.empty()){
                    Node* temp = st1.top();
                    ans.push_back(temp->data);
                    st1.pop();
                    
                    // for next even lavel right to left traversal
                    if(temp->left)
                        st2.push(temp->left);
                    if(temp->right)
                        st2.push(temp->right);
                }
            } else{ // LTR
                while(!st2.empty()){
                    Node* temp = st2.top();
                    ans.push_back(temp->data);
                    st2.pop();
                    
                    // for next odd lavel left to right traversal
                    if(temp->right)
                        st1.push(temp->right);
                    if(temp->left)
                        st1.push(temp->left);
                }
            }
        }
        return ans;
    }
};