// Common Nodes in Two BSTs
// https://www.geeksforgeeks.org/problems/print-common-nodes-in-bst/1?page=1&difficulty%5B%5D=0&category%5B%5D=Binary%2520Search%2520Tree&sortBy=submissions

// Time Complexity: O(n1 + n2), where n1 and n2 are the number of nodes in r1 and r2 respectively.
// Auxiliary Space: O(h1 + h2), where h1 and h2 are the heights of r1 and r2 respectively.

class Solution {
  public:
    vector<int> findCommon(Node* r1, Node* r2) {
        stack<Node*> s1, s2;
        vector<int> ans;

        // Initialize stacks with the leftmost path of each BST
        while (r1) {
            s1.push(r1);
            r1 = r1->left;
        }
        while (r2) {
            s2.push(r2);
            r2 = r2->left;
        }

        // Stop when either traversal finishes
        while (!s1.empty() && !s2.empty()) {
            
            // Common node found: record and advance both
            if (s1.top()->data == s2.top()->data) {
                ans.push_back(s1.top()->data);
                r1 = s1.top()->right;
                r2 = s2.top()->right;
                s1.pop();
                s2.pop();
            } 
            // Advance the smaller node to catch up
            else if (s1.top()->data < s2.top()->data) {
                r1 = s1.top()->right;
                s1.pop();
            } 
            else {
                r2 = s2.top()->right;
                s2.pop();
            }

            // Push the leftmost path of any newly moved-to right subtree
            while (r1) {
                s1.push(r1);
                r1 = r1->left;
            }
            while (r2) {
                s2.push(r2);
                r2 = r2->left;
            }
        }

        return ans;
    }
};