// 1008. Construct Binary Search Tree from Preorder Traversal
// https://leetcode.com/problems/construct-binary-search-tree-from-preorder-traversal/description/

// TC-> O(n), SC -> O(h)

class Solution {
public:

    TreeNode* BST(vector<int> &arr, int &idx, int lower, int upper){
        if(idx == arr.size() || !(lower < arr[idx] && arr[idx] < upper))
            return NULL;

        TreeNode* temp = new TreeNode(arr[idx]);
        idx++;
        temp->left = BST(arr, idx, lower, temp->val);
        temp->right = BST(arr, idx, temp->val , upper);

        return temp;
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int upper = INT_MAX, lower = INT_MIN;
        int idx = 0;

        TreeNode* root = BST(preorder, idx, lower, upper);
        return root;
    }
};

// // GFG (same)
// https://www.geeksforgeeks.org/problems/preorder-to-postorder4423/1

class Solution {
  public:
  
    Node* create(vector<int> &pre, int &idx, int lower, int upper){
        if(idx == pre.size() || !(lower < pre[idx] && pre[idx] < upper))
            return NULL;
            
        Node* temp = new Node(pre[idx]);
        idx++;
        
        temp->left = create(pre, idx , lower, temp->data);
        temp->right = create(pre, idx , temp->data, upper);
        
        return temp;
    }
    Node* preToBST(vector<int>& pre) {
        int idx = 0;
        
        return create(pre, idx , INT_MIN, INT_MAX);
        
    }
};