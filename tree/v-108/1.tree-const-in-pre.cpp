// Construct Tree from Inorder & Preorder
// https://www.geeksforgeeks.org/problems/construct-tree-1/1

// Time Complexity: O(n^2)
// Auxiliary Space: O(n)

class Solution {
  public:
    
    int Find(vector<int> &In, int target, int st, int end){
        for(int i = st; i<=end; i++){
            if(In[i] == target)
                return i;
        }
        return -1;
    }
    
    Node* Tree(vector<int> &inorder,vector<int> &preorder,int InSt, int InEnd, int idx){ // the idx is the preorder vector st ele idx and Inst and InEnd is the st and end idx of inOrder arr
        if(InSt > InEnd) // if child can't be created on the leaf node
            return NULL;
            
        Node* root = new Node(preorder[idx]);
        int pos = Find(inorder, preorder[idx], InSt, InEnd); // pos is the pos(idx) of the same pre's first ele in inorder vector
        
        root->left = Tree(inorder, preorder, InSt, pos-1, idx+1);
        root->right = Tree(inorder, preorder, pos+1,InEnd, (idx+(pos-InSt)+1));
        
        return root;
    }
  
    Node *buildTree(vector<int> &inorder, vector<int> &preorder) {
        
        return Tree(inorder,preorder,0, inorder.size()-1, 0);
        
        
    }
};