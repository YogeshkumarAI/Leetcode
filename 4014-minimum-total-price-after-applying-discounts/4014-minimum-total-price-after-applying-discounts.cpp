class Solution {
public:
    double minPrice(vector<int>& prices, vector<int>& discounts) {
        
        // step 1 : sort both price and discount vector;
        sort(prices.begin(), prices.end(), greater<int>());
        sort(discounts.begin(), discounts.end(), greater<int>());

        // Step 2: Initialize pointers 
        int i = 0; // prices
        int j = 0; // discounts


        // Step 3: Apply discounts
        double totalPrice = 0;
        while(i < prices.size() && j < discounts.size()){
            totalPrice += (prices[i] * (100 - discounts[j]) / 100.0);
            i++;
            j++;
        }

        // step 4 : add remaining prices in TotalPrice;
        // added undiscounted prices in totalbill;
        while(i < prices.size()){
            totalPrice += prices[i];
            i++;
        }    

        return totalPrice;
    }
};