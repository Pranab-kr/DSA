// Binary Tree from Inorder and Postorder
// http://geeksforgeeks.org/problems/tree-from-postorder-and-inorder/1

// Time Complexity: O(n^2) it can became O(n) if we use unorder map to find the pos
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
      Node* Tree(vector<int> &inorder,vector<int> &postorder,int InSt, int InEnd, int idx){ // the idx is the postorder vector end ele idx and Inst and InEnd is the st and end idx of inOrder arr
          if(InSt > InEnd) // if child can't be created on the leaf node
              return NULL;
    
          Node* root = new Node(postorder[idx]);
          int pos = Find(inorder, postorder[idx], InSt, InEnd); // pos is the pos(idx) of the same pre's first ele in inorder vector
    
          root->right = Tree(inorder, postorder, pos+1,InEnd, (idx-1));
          root->left = Tree(inorder, postorder, InSt, pos-1, (idx-(InEnd-pos)-1));
    
          return root;
      }

    Node *buildTree(vector<int> &inorder, vector<int> &postorder) {
        return Tree(inorder,postorder,0, inorder.size()-1, postorder.size()-1);
    }
};