// First non-repeating character in a stream of characters
// https://www.interviewbit.com/problems/first-non-repeating-character-in-a-stream-of-characters/

// Time Complexity	O(n)
// Auxiliary Space Complexity	O(1)

string Solution::solve(string A) {
    string B = "";
    vector<int> rep(26,0); // const space of vector so O(1)
    queue<char> q;
    
    for(int i = 0 ; i<A.size(); i++){
        if(rep[A[i] - 'a'] >= 1){ // checking if the rep char then we dont gonna push to the queue
            rep[A[i] - 'a']++; // increase the repeate count of that ele
            
            while(!q.empty() && rep[q.front() - 'a'] > 1) // the empty checking cause the queue can be empty so, safe access
                q.pop(); // O(25) worst case 
            
            if(q.empty())
                B += '#';
            else
                B += q.front();
        }
        else{ 
            rep[A[i] - 'a']++;
            q.push(A[i]);
            
            while(rep[q.front() - 'a'] > 1) // if the ele appare once the its count 1 so we can used that ele other >1 are poped, 
                q.pop();

            // this func sure gonna have a ele we can concate on B cause a unique ele was pushed on queue, so no need to empty checking after while pop loop
            B += q.front();
        }
    }
    
    return B;
}
