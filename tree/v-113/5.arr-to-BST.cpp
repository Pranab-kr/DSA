// Array to BST
// https://www.geeksforgeeks.org/problems/array-to-bst4443/1?page=1&difficulty%5B%5D=0&category%5B%5D=Binary%2520Search%2520Tree&sortBy=submissions

// Time Complexity: O(n)
// Auxiliary Space: O(n) worst or O(h)

class Solution {
  public:
    Node* arrToBST(vector<int> &arr, int st, int end) {
        // Base case: no elements left in this range
        if (st > end)
            return NULL;

        // Pick lower middle to keep left & right halves balanced
        int mid = st + (end - st) / 2;
        Node* root = new Node(arr[mid]);

        // Elements smaller than arr[mid] go to left subtree
        root->left = arrToBST(arr, st, mid - 1);

        // Elements larger than arr[mid] go to right subtree
        root->right = arrToBST(arr, mid + 1, end);

        return root;
    }

    Node* sortedArrayToBST(vector<int>& arr) {
        return arrToBST(arr, 0, arr.size() - 1);
    }
};