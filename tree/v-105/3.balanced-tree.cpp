// Balanced Tree Check
// https://www.geeksforgeeks.org/problems/check-for-balanced-tree/1

// Auxiliary Space: O(h)
// Mine approch : TC -> O(n)
class Solution {
  public:
  
    int height(Node* root){
        if(root == NULL)
            return 0;
        
        return 1 + max(height(root->left), height(root->right));
    }
    
    bool isBalanced(Node* root) {
        if(root == NULL)
            return true;
            
        int LH = height(root->left);
        int RH = height(root->right);
        
        int val = LH - RH;
        
        if(val < -1 || val > 1)
            return false;
            
        return isBalanced(root->left) && isBalanced(root->right);
    }
};

// Time Complexity: O(n)
// Auxiliary Space: O(h)
//Method 2:
class Solution {
  public:
  
    int height(Node* root, int &valid){
        if(root == NULL)
            return 0;
        
        int L = height(root->left , valid);
        int R = height(root->right, valid);
        
        if(abs(L-R)> 1)
            valid = 0;
            
        return 1 + max(L,R);
    }
    
    bool isBalanced(Node* root) {
        int valid = 1;
        
        height(root, valid);
        
        return valid;
    }
};

// a bit optiomied of the 2nd method some cycle save
// class Solution {
//   public:
  
//     int height(Node* root, int &valid){
//         if(root == NULL)
//             return 0;
        
//         int L = height(root->left , valid);
//         int R = height(root->right, valid);
        
//         if(valid){
//             if(abs(L-R)> 1)
//                 valid = 0;
                
//             return 1 + max(L,R);
//         }
//         return -1;
//     }
    
//     bool isBalanced(Node* root) {
//         int valid = 1;
        
//         height(root, valid);
        
//         return valid;
//     }
// };