class Solution {
public:
    int maxCoins(vector<int>& piles) {
        sort(piles.begin(), piles.end());
        int a = 0, b = piles.size() - 2;
        int res = 0;

        while(a < b){
            res += piles[b];
            b = b - 2;
            a++;
        }

        return res;
    }
};