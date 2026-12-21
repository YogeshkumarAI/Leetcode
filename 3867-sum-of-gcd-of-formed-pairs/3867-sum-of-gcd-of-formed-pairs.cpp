class Solution {
public:
    int gcd(int a, int b){
        if(b == 0){
            return a;
        }

        return gcd(b, a % b);
    }

    long long gcdSum(vector<int>& nums) {
        
        int n = nums.size();
        vector<int> ans(n);

        int MaxEle = nums[0];
        for(int i = 0; i < n; i++){
            MaxEle = max(MaxEle, nums[i]);
            ans[i] = gcd(nums[i], MaxEle);
        }

        sort(ans.begin(), ans.end());

        int left = 0;
        int right = n - 1;

        long long sum = 0;
        while(left < right){
            sum += gcd(ans[left], ans[right]);
            left++;
            right--;
        }
        return sum;
    }
};