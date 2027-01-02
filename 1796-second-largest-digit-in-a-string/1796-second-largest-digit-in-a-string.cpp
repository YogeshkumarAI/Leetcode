class Solution {
public:
    int secondHighest(string s) {
        
        int n = s.size();

        int Largest = -1;
        int SecondLargest = -1;

        for(int i = 0; i < n; i++) {

            char ch = s[i];
            if(isdigit(ch)) {
                int digit = ch - '0';
                
                if(digit > Largest) {
                    SecondLargest = Largest;
                    Largest = digit;
                }

                else if(digit < Largest && digit > SecondLargest) {
                    SecondLargest = digit;
                }
            }
        }

        return SecondLargest;
    }
};