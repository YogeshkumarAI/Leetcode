class Solution {
public:
    int findTheWinner(int n, int k) {
        
        // Josephus Problem
        queue<int> q;

        //Insert all the friends in queue;
        for(int i = 1; i <= n; i++){
            q.push(i);
        }

        // main logic;
        while(q.size() > 1){
            //move k - 1 friends to rear;
            for(int i = 1; i < k; i++){
                int front = q.front();
                q.pop(); // front ke baad ka next element;
                q.push(front);
            }

            // eliminate k-th friend;
            q.pop();
        }
        
        return q.front();
        }
};