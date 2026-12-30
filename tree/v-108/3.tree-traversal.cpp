// Check Tree Traversal
// https://www.geeksforgeeks.org/problems/check-tree-traversal--141628/1

// // Time Complexity: O(n^2) 
// // Auxiliary Space: O(n)

class Solution {
public:

    struct Node {
        int data;
        Node* left;
        Node* right;

        Node(int x) {
            data = x;
            left = right = NULL;
        }
    };

    int find(vector<int>& inorder, int target,
             int InSt, int InEnd) {

        for(int i = InSt; i <= InEnd; i++) {
            if(inorder[i] == target)
                return i;
        }

        return -1;
    }

    Node* pre(vector<int>& inorder, vector<int>& preorder,
              int InSt, int InEnd, int idx, bool &flag) {

        if(InSt > InEnd)
            return NULL;

        Node* root = new Node(preorder[idx]);

        int pos = find(inorder, preorder[idx], InSt, InEnd);

        if(pos == -1) {
            flag = 1;
            return NULL;
        }

        root->left = pre(inorder, preorder,
                         InSt, pos-1, idx+1, flag);

        root->right = pre(inorder, preorder,
                          pos+1, InEnd,
                          idx+(pos-InSt)+1, flag);

        return root;
    }

    Node* post(vector<int>& inorder, vector<int>& postorder,
               int InSt, int InEnd, int idx, bool &flag) {

        if(InSt > InEnd)
            return NULL;

        Node* root = new Node(postorder[idx]);

        int pos = find(inorder, postorder[idx], InSt, InEnd);

        if(pos == -1) {
            flag = 1;
            return NULL;
        }

        root->left = post(inorder, postorder,
                          InSt, pos-1,
                          idx-(InEnd-pos)-1, flag);

        root->right = post(inorder, postorder,
                           pos+1, InEnd, idx-1, flag);

        return root;
    }

    bool check(Node* root1, Node* root2) {

        if(!root1 && !root2)
            return true;

        if(!root1 || !root2)
            return false;

        if(root1->data != root2->data)
            return false;

        return check(root1->left, root2->left) &&
               check(root1->right, root2->right);
    }

    bool checktree(vector<int>& preorder,
                   vector<int>& inorder,
                   vector<int>& postorder) {

        if(preorder.size() != inorder.size() ||
           postorder.size() != inorder.size())
            return false;

        bool flag = 0;

        Node* root1 = pre(inorder, preorder,
                          0, inorder.size()-1, 0, flag);

        Node* root2 = post(inorder, postorder,
                           0, inorder.size()-1,
                           postorder.size()-1, flag);

        if(flag)
            return false;

        return check(root1, root2);
    }
};