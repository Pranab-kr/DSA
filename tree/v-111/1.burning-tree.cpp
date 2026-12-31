// Burning Tree
// https://www.geeksforgeeks.org/problems/burning-tree/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)

class Solution {
public:

    // Returns height of the subtree (in number of nodes)
    int height(Node* root) {
        if (!root)
            return 0;

        return 1 + max(height(root->left),
                       height(root->right));
    }

    // Returns:
    // Positive value -> Height of the subtree
    // Negative value -> Distance from current node to target (burn node)
    int Burn(Node* root, int &timer, int target) {
        if (!root)
            return 0;

        // Target found: calculate maximum burning time
        // within the target's own subtree.
        if (root->data == target) {
            timer = max(timer, height(root) - 1);
            return -1;  // Distance from target to itself
        }

        int left = Burn(root->left, timer, target);
        int right = Burn(root->right, timer, target);

        // Target exists in the left subtree.
        if (left < 0) {

            // Burning reaches the current node,
            // then spreads into the right subtree.
            timer = max(timer, abs(left) + right); // left side burn sec and right side height of the right subtree

            // Increase distance while moving towards root.
            return left - 1;
        }

        // Target exists in the right subtree.
        if (right < 0) {

            // Burning reaches the current node,
            // then spreads into the left subtree.
            timer = max(timer, abs(right) + left); // right side burn sec and left side height of the left subtree

            // Increase distance while moving towards root.(prev func call node)
            return right - 1;
        }

        // Target not found in either subtree.
        // Return normal subtree height.
        return 1 + max(left, right);
    }

    int minTime(Node* root, int target) {
        int timer = 0;

        Burn(root, timer, target);

        return timer;
    }
};