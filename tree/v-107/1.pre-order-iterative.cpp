// Iterative Preorder Traversal
// https://www.geeksforgeeks.org/problems/preorder-traversal-iterative/1

// Time Complexity: O(n)
// Auxiliary Space: O(h) or worst O(n)  , for O(1) morris trav ig

class Solution {
  public:
    vector<int> preOrder(Node* root) {
        stack<Node*> st;
        vector<int> ans;
        
        st.push(root);
        
        while(!st.empty()){
            Node* temp = st.top();
            st.pop();
            
            ans.push_back(temp->data);
            
            if(temp->right) // we push R then L in stack cause we want this formate LR in stack
                st.push(temp->right);
                
            if(temp->left)
                st.push(temp->left);
        }
        
        return ans;
    }
};