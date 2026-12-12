class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        sort(costs.begin(), costs.end());
        int i = 0, ic = 0;
        while(i < costs.size()){
            if(costs[i] > coins)
                break;

            ic++;
            coins -= costs[i];
            i++;
        }

        return ic;
    }
};