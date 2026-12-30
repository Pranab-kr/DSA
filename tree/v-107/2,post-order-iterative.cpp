// Iterative Postorder
// https://www.geeksforgeeks.org/problems/postorder-traversal-iterative/1?page=3&difficulty%5B%5D=1&category%5B%5D=Tree&sortBy=submissions

// Time Complexity: O(n)
// Auxiliary Space: O(h) or worst O(n)

class Solution {
  public:
    vector<int> postOrder(Node* root) {
        stack<Node*> st;
       vector<int> ans;

       st.push(root);

       while(!st.empty()){
           Node* temp = st.top();
           st.pop();
            
           ans.push_back(temp->data);

           if(temp->left) // we push L then R in stack cause we want this formate RL in stack
               st.push(temp->left);
       
           if(temp->right)
               st.push(temp->right);
        }
        reverse(ans.begin(), ans.end());
       return ans;
}
};