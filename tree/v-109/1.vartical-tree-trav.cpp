// Vertical Tree Traversal
// https://www.geeksforgeeks.org/problems/print-a-binary-tree-in-vertical-order/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)

class Solution {
public:

    // Find the minimum (leftmost) and maximum (rightmost) vertical positions
    void find(Node* root, int pos, int &l, int &r) {
        if (!root)
            return;

        l = min(pos, l);
        r = max(pos, r);

        find(root->left, pos - 1, l, r);
        find(root->right, pos + 1, l, r);
    }

    vector<vector<int>> verticalOrder(Node *root) {
        int l = 0, r = 0;
        find(root, 0, l, r);

        // Create separate arrays for negative (left) and positive (right) positions
        vector<vector<int>> positive(r + 1);
        vector<vector<int>> negative(abs(l) + 1);

        // BFS ensures nodes are stored level by level
        queue<Node*> q;
        queue<int> idx;

        q.push(root);
        idx.push(0);

        while (!q.empty()) {
            Node* temp = q.front();
            int pos = idx.front();

            q.pop();
            idx.pop();

            // Store node data according to its vertical position
            if (pos >= 0)
                positive[pos].push_back(temp->data);
            else
                negative[abs(pos)].push_back(temp->data);

            // Left child moves one position left (-1)
            if (temp->left) {
                q.push(temp->left);
                idx.push(pos - 1);
            }

            // Right child moves one position right (+1)
            if (temp->right) {
                q.push(temp->right);
                idx.push(pos + 1);
            }
        }

        // Reverse negative array to get leftmost to rightmost order
        reverse(negative.begin(), negative.end());

        vector<vector<int>> ans;

        // Skip negative[0] because it represents position 0 (already in positive)
        for (int i = 0; i < negative.size() - 1; i++) {
            ans.push_back(negative[i]);
        }

        // Add position 0 and all right-side vertical positions
        for (int i = 0; i < positive.size(); i++) {
            ans.push_back(positive[i]);
        }

        return ans;
    }
};