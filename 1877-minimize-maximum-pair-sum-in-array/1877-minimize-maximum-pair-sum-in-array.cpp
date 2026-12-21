class Solution {
public:
    int minPairSum(vector<int>& nums) {
        
        // step 1 : sort;
        sort(nums.begin(), nums.end());

        // using the left and right pointer of having different direction
        int left = 0;
        int right = nums.size() - 1;

        // step 3 : calculating maximum sum pairs;
        int ans = 0;

        while(left < right){
           
                ans = max(ans, nums[left] + nums[right]);
                left++;
                right--;
        }

        return ans;
    }
};