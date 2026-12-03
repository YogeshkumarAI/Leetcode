class Solution {
public:

    int Josephus(int n, int k){
        // Base case;
        if(n == 1) return 0;

        //recusive realtion;
        return (Josephus((n - 1), k) + k) % n;
    }

    int findTheWinner(int n, int k) {
        return Josephus(n, k) + 1;
    }
};