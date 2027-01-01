class Solution {
public:
    bool canMakeSubsequence(string str1, string str2) {
        
        int n = str1.size(); // size of str1;
        int m = str2.size(); // size of str2;

        int i = 0; // for str1;
        int j = 0; // for str2;

        
        while(i < n && j < m) {

            // if both charachter are similar or one ahead;
            if(str1[i] == str2[j] || ((str1[i] - 'a' + 1) % 26 == str2[j] - 'a')) {
                j++;
            }

            i++;
        }

        return j == m;
    }
};