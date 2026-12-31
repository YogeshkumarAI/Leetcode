class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        
        // sort spaces vector;

        // step 1 : sorting;
        sort(spaces.begin(), spaces.end());

        // step 2 : iterative on string s;
        int n = s.size();
        int i = 0; // for string s;
        int j = 0; // for spaces;

        string ans = "";

        while(i < n) {

             // Step 1: Check if current index needs a space
             if (j < spaces.size() && i == spaces[j]) {
                // Step 2: Add space to ans
                ans += ' ';
                // Step 3: Move spaces pointer
                j++;
             }

             // Step 4: Add current character
            ans += s[i];

             // Step 5: Move string pointer
             i++;
        }
        return ans;
    }
};