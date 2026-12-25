// Sliding Window Maximum
// https://leetcode.com/problems/sliding-window-maximum/description/

// TLE (Brute)
// TC-> O(nk)
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;

        for(int i = 0 ; i<= nums.size() - k; i++){
            int total = INT_MIN;

            for(int j = i; j< i+k ; j++){
                total = max(total, nums[j]);
            }
            ans.push_back(total);
        }

        return ans;
    }
};

// TC-> O(n) , SC-> O(k)
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> ans;
        deque<int> d;

        for(int i = 0 ; i<k-1; i++){
            if(d.empty())
                d.push_back(i);
            else{
                while(!d.empty() && nums[i] > nums[d.back()])
                    d.pop_back();
                d.push_back(i);
            }
        }

        for(int i = k-1; i<nums.size(); i++){
            while(!d.empty() && nums[i] > nums[d.back()]) // pop the ele idx which are less then the curr idx ele from deque
                d.pop_back();

            d.push_back(i); // push the curr ele idx on deque

            if(d.front() <= i-k) // checking if the first ele idx came under the window
                d.pop_front(); // pop the first ele idx if not came under window

            ans.push_back(nums[d.front()]);
        }
        
        return ans;
    }
};