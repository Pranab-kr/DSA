// 2073. Time Needed to Buy Tickets
// https://leetcode.com/problems/time-needed-to-buy-tickets/description/

// TC-> O(n^2), SC -> O(n)

class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<int> q;
        
        for(int i = 0 ; i < tickets.size() ; i++){
            q.push(i);
        }

        int res = 0;

        while(tickets[k]){
            tickets[q.front()]--;
            res++;

            if(tickets[q.front()])
                q.push(q.front());
            q.pop();
        }

        return res;
    }
};