class Solution {
public:
    int appendCharacters(string s, string t) {
        
        int n = s.size(); // size of S string;
        int m = t.size(); // size of T string;

        int i = 0;
        int j = 0;

        int ans = 0;
        while(i < n) {

            if(j < m && s[i] == t[j]) {
                j++;
                // i++;
            }

            i++;
        }

        return m - j;
    }
};