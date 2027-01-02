// Construct BST from Postorder
// https://www.geeksforgeeks.org/problems/construct-bst-from-post-order/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)

class Solution {
  public:
  // order NRL
  Node* BST(vector<int> &arr, int &idx, int lower, int upper){
      if(idx < 0 || !(lower < arr[idx] && arr[idx] < upper))
          return NULL;

      Node* temp = new Node(arr[idx]); // create node (N)
      idx--; // decrease the idx
      
      temp->right = BST(arr, idx, temp->data , upper); // right side (R)
      temp->left = BST(arr, idx, lower, temp->data); // left side (L)

      return temp;
  }
  
    Node* constructTree(vector<int>& post) {
        int upper = INT_MAX, lower = INT_MIN;
        int idx = post.size() - 1;

        return BST(post, idx, lower, upper);
        
    }
};