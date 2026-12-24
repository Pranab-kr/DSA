// First Negative in Windows of Size K
// https://www.geeksforgeeks.org/problems/first-negative-integer-in-every-window-of-size-k3345/1

// TC-> O(nk) , SC -> O(k) , TLE
class Solution {
  public:
    
    int display(queue<int> q){
        while(!q.empty()){
            if(q.front() < 0)
                return q.front();
            
            q.pop();
        }
        
        return 0;
    }
  
    vector<int> firstNegInt(vector<int>& arr, int k) {
        
        vector<int> ans;
        queue<int> q;
        
        for(int i = 0 ; i<k-1; i++){
            q.push(arr[i]);
        }
        
        for(int i = k-1; i<arr.size(); i++){
            q.push(arr[i]);
                
            ans.push_back(display(q));
            q.pop();
        }
        
        return ans;
        
    }
};

// Time Complexity: O(n)
// Auxiliary Space: O(k)
class Solution {
  public:
  
    vector<int> firstNegInt(vector<int>& arr, int k) {
        
        vector<int> ans;
        queue<int> q;
        
        for(int i = 0 ; i<k-1; i++){
            if(arr[i] < 0)
                q.push(i);
        }
        
        for(int i = k-1; i<arr.size(); i++){
              if(arr[i] < 0)
                q.push(i);
                
            if(q.empty()) // if queue idx empty them push 0
                ans.push_back(0);
            else{
                if(q.front() <= i-k) // checking if the first -ve ele idx came under window size
                    q.pop();
                
                if(q.empty())
                    ans.push_back(0);
                else
                    ans.push_back(arr[q.front()]);
            }
        }
        
        return ans;
        
    }
};