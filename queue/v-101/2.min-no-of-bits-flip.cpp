// 995. Minimum Number of K Consecutive Bit Flips
// https://leetcode.com/problems/minimum-number-of-k-consecutive-bit-flips/description/

// TLE (brute)
// TC-> O(nk) , SC-> O(1)
class Solution {
public:
    int minKBitFlips(vector<int>& nums, int k) {
        int Flip = 0;

        for(int i = 0; i<nums.size() ; i++){
            if(nums[i] == 0){
                if(i+k > nums.size()) 
                    return -1;

                for(int j = i; j< i+k ; j++){
                    nums[j] = !nums[j];
                }
                Flip++;
            }
        }
        return Flip;
    }
};