// Check Preorder of BST
// https://www.geeksforgeeks.org/problems/preorder-traversal-and-bst4006/1

// Time Complexity: O(n)
// Auxiliary Space: O(n)

// METHOD: 1 (recursive)
class Solution {
  public:
  
  void check(vector<int> &arr, int &idx, int lower, int upper){
      if(idx == arr.size() || !(lower < arr[idx] && arr[idx] < upper))
                return;
                
        // pre order is NLR
        int val = arr[idx]; // take val, Don't need to create the trees node only checking the vals.
        idx++;
        check(arr, idx, lower, val); // left side
        check(arr, idx, val , upper); // right side
  }
  
    bool canRepresentBST(vector<int> &arr) {
       int idx = 0;
       
       check(arr, idx, INT_MIN, INT_MAX);
       
       return idx == arr.size();
        
    }
};

// METHOD 2: using stack (if recursion method give seg fault cause of insufficient mem use this)
class Solution {
  public:

    bool canRepresentBST(vector<int> &arr) {
        // Each matching pair (lower.top(), upper.top()) is one open BST range slot
        stack<int> lower, upper;
        lower.push(INT_MIN), upper.push(INT_MAX); // Root can be anywhere in (INT_MIN, INT_MAX)
        int lowerBound, upperBound;

        for (int i = 0; i < arr.size(); i++) {
            // Case 1: smaller than the smallest open slot left (earlier left slots are closed forever)
            if (arr[i] < lower.top())
                return 0;

            // Case 2: larger than the current slot's upper limit -> close this slot and try the next one
            while (arr[i] > upper.top()) {
                upper.pop();
                lower.pop();
            }

            // Case 3: arr[i] fits in (lowerBound, upperBound) -> consume this slot and split it
            lowerBound = lower.top();
            upperBound = upper.top();
            lower.pop();
            upper.pop();

            // Right side pushed FIRST so it waits below (stack is LIFO)
            lower.push(arr[i]);
            upper.push(upperBound);

            // Left side pushed SECOND so it stays on top for the next check (preorder: Root -> Left -> Right)
            lower.push(lowerBound);
            upper.push(arr[i]);
        }

        // Every element found a valid slot
        return 1;
    }
};