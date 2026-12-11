//used hints
#define ll long long

class Solution {
public:
    ll findMaximumScore(vector<int>& nums) {
        ll res = 0, n = nums.size();
        if(nums.size() == 1)    
            return res;

        int i=0, j=1;
        while(i < n && j < n){
            if(nums[j] > nums[i]){
                res += (ll)(j-i) * nums[i];
                i = j;
            }

            j++;
        }

        if(j == n)
            res += (n - 1 - i)*nums[i];

        return res;
    }
};