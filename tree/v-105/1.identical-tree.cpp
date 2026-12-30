// Identical Trees
// https://www.geeksforgeeks.org/problems/determine-if-two-trees-are-identical/1

// Time Complexity: O(n)
// Auxiliary Space: O(h)

class Solution {
  public:
    bool isIdentical(Node* r1, Node* r2) {
        if(!r1 && !r2)
        return true;
        
        if((!r1 && r2) || (r1 && !r2)) 
            return false;
        
        //or short version of check if either one is null cause we already cheecked that if both are NULL
        // if((!r1 || !r2) 
        //     return false;
            
        if(r1->data != r2->data)
            return false;
        
        return isIdentical(r1->left, r2->left) && isIdentical(r1->right, r2->right); // check the left sub tree and right subtree ele if they are identical
    }
};