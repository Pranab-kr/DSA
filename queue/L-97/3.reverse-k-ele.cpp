// Reverse First K of Queue
// https://www.geeksforgeeks.org/problems/reverse-first-k-elements-of-queue/1?page=1&difficulty%5B%5D=0&category%5B%5D=Queue&sortBy=submissions

// Time Complexity: O(n)
// Auxiliary Space: O(n)

class Solution {
  public:
    queue<int> reverseFirstK(queue<int> q, int k) {
       if (k < 1 || k > q.size()) {
                return q;
        }
        
        int remaining = q.size() - k;
        stack<int> st;
        
        while(k--){
            st.push(q.front());
            q.pop();
        }
        
        while(!st.empty()){
            q.push(st.top());
            st.pop();
        }
        
        while(remaining--){
            q.push(q.front());
            q.pop();
        }
        
        return q;
    }
};