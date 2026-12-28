class Solution {
public:
    long long findPermutationDifference(string s, string t) {

        map<char, vector<int>> freq;
        map<char, vector<int>> mp;

        int n = s.size();
        for(int i = 0; i < n; i++){
            freq[s[i]].push_back(i);
        }

        int m = t.size();
        for(int j = 0; j < m; j++){
            mp[t[j]].push_back(j);
        }


        long long ans = 0;

        for(char ch = 'a'; ch <= 'z'; ch++) {
            for(int i = 0; i < freq[ch].size(); i++){
            ans += abs(freq[ch][i] - mp[ch][i]);
            }
        }
        return ans;
    }
};