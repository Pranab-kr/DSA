// 995. Minimum Number of K Consecutive Bit Flips
// https://leetcode.com/problems/minimum-number-of-k-consecutive-bit-flips/description/

// Methos-1: TLE (brute)
// TC-> O(nk) , SC-> O(1)
class Solution {
public:
    int minKBitFlips(vector<int>& nums, int k) {
        int Flip = 0;

        for(int i = 0; i<nums.size() ; i++){
            if(nums[i] == 0){
                if(i+k-1 >= nums.size()) 
                    return -1;

                for(int j = i; j<= i+k-1 ; j++){
                    nums[j] = !nums[j];
                }
                Flip++;
            }
        }
        return Flip;
    }
};

// Methos-2: optimized
// TC-> O(n) , SC-> O(k)
class Solution {
public:
    int minKBitFlips(vector<int>& nums, int k) {
        int Flip = 0;
        queue<int> q;

        for(int i = 0; i<nums.size() ; i++){
            if(!q.empty() && q.front() < i) // remove the idx form queue when thee curr i passed it's own idx flipped
                q.pop();

            if(q.size() % 2 == nums[i]){ // q size used to check the no of time curr idx bit is fliped , if the q.size() % 2 res is == the curr bit 0/1 then need flip 
                if(i+k-1 >= nums.size()) // if the window size can't be allocate to flip the all ele in window then return -1
                    return -1;
                
                q.push(i+k-1); // keeping the track the idx till the bits is flipped
                Flip++;
            }
        }
        return Flip;
    }
};