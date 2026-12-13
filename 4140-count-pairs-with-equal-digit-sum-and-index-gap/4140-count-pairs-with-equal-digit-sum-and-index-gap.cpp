class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        
        int n = nums.size();

        vector<int> DigitSum(n);
        // step 1 : iterating over nums array;
        for(int i = 0; i < n; i++){
            int temp = nums[i];
            int sum = 0;
            // calculating digit sum;
            while(temp > 0){
                int d = temp % 10;
                sum += d;
                temp = temp / 10;
            }
            DigitSum[i] = sum;
        }

        // step 2 : now i have to checks the pair minimum gaps;
        unordered_map<int, int> mp;
        long long ans = 0;

        for(int j = d; j < n; j++) {
            
            mp[DigitSum[j-d]]++;

            ans += mp[DigitSum[j]];
        }

        // step 3 : now i get thee minimum pair gap result;
        return ans;
    }
};