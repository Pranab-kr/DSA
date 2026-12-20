// Queue Reversal
// https://www.geeksforgeeks.org/problems/queue-reversal/1?page=1&difficulty%5B%5D=-1&category%5B%5D=Queue&sortBy=submissions

// Time Complexity: O(n)
// Auxiliary Space: O(n)

class Solution {
  public:
    void reverseQueue(queue<int> &q) {
        // code here
        stack<int> st;
        
        while(!q.empty()){
            st.push(q.front());
            q.pop();
        }
        
        while(!st.empty()){
            q.push(st.top());
            st.pop();
        }
    }
};