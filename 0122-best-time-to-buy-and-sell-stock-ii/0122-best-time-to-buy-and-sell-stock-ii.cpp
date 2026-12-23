class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size(), a = prices[0], b = prices[0], res = 0;

        for(int i=1; i<n; i++){
            if(prices[i] >= b)
                b = prices[i];
            else{
                res += (b-a);
                a = prices[i];
                b = prices[i];
            }
        }

        res += (b-a);
        return res;
    }
};