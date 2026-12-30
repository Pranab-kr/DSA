// Diagonal Tree Traversal
// https://www.geeksforgeeks.org/problems/diagonal-traversal-of-binary-tree/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)

class Solution {
public:

    // Find the maximum diagonal index (number of diagonals - 1)
    void find(Node* root, int pos, int &l) {
        if (!root)
            return;

        l = max(pos, l);

        // Left child moves to the next diagonal
        find(root->left, pos + 1, l);

        // Right child stays in the same diagonal
        find(root->right, pos, l);
    }

    // Store nodes in their respective diagonal groups
    void findDig(Node* root, int pos, vector<vector<int>> &ans) {
        if (!root)
            return;

        ans[pos].push_back(root->data);

        // Left child belongs to the next diagonal
        findDig(root->left, pos + 1, ans);

        // Right child belongs to the same diagonal
        findDig(root->right, pos, ans);
    }

    vector<int> diagonal(Node *root) {
        int l = 0;

        // Find the total number of diagonals
        find(root, 0, l);

        vector<vector<int>> ans(l + 1);

        // Group nodes according to their diagonal positions
        findDig(root, 0, ans);

        vector<int> temp;

        // Merge all diagonal groups into a single vector
        for (int i = 0; i < ans.size(); i++)
            for (int j = 0; j < ans[i].size(); j++)
                temp.push_back(ans[i][j]);

        return temp;
    }
};