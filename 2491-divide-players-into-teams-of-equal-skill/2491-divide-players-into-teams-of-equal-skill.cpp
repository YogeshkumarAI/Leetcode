class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        
        int n = skill.size();

        // step 1 : sort;
        sort(skill.begin(), skill.end());


        int target = skill[0] + skill[n - 1];

        // step 2 : taking one smallest and one largest element pair
        int left = 0;
        int right = n - 1;

        long long sum = 0;
        while(left < right){

            // Check whether team skill is equal
            if(skill[left] + skill[right] != target){
                return -1;
            }

            sum += 1LL * skill[left] * skill[right];
            left++;
            right--;
        }

        // step 3: checking the sum is even after divide by 2 or not;
        return sum;
    }
};