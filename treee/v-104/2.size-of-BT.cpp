// Size of Binary Tree
// https://www.geeksforgeeks.org/problems/size-of-binary-tree/1?page=1&difficulty%5B%5D=-1&category%5B%5D=Tree&sortBy=submissions
// Time Complexity: O(n)
// Auxiliary Space: O(h)

// Method - 1
class Solution {
  public:
  
    void cal(Node* root , int &count){
        if(root == NULL)
            return;
            
        count++;
        cal(root->left, count);
        cal(root->right, count);
    }
    int getSize(Node* root) {
        int count = 0;
        
        cal(root,count);
        
        return count;
        
    }
};

// Method - 2
class Solution {
  public:
  
    int cal(Node* root){
        if(root == NULL)
            return 0;
            
        return 1 + cal(root->left) + cal(root->right);
    }
    int getSize(Node* root) {
        return  cal(root);
        
    }
};

// other
class Solution {
  public:
    int getSize(Node* root) {
        int count = 0;
        queue<Node*> q;
        
        q.push(root);
        
        while(!q.empty()){
            Node* temp = q.front();

            q.pop();

            count++;

            if(temp->left) // left child
                q.push(temp->left);

            if(temp->right) // right child
                q.push(temp->right);
        }
        return count;
        
    }
};
