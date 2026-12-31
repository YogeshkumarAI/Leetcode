class Solution {
public:
    
    // gcd function;
    int gcd(int a, int b){
        if(b == 0){
            return a;
        }

        return gcd(b, a % b);
    }

    long long gcdSum(vector<int>& nums) {
        
        int n = nums.size();
        vector<int> ans(n);

        // step 1 : finding out maximum element;
        // ans storing its gcd with maximum ele and current in Vector ans;
        int MaxEle = nums[0];
        for(int i = 0; i < n; i++){
            MaxEle = max(MaxEle, nums[i]);
            ans[i] = gcd(nums[i], MaxEle);
        }


        // step 2 : sort the gcd vector;
        sort(ans.begin(), ans.end());


    // step 3 : Two pointer apporach to take smallest element and largest together;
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