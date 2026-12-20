#define ll long long

class Solution {
public:
    ll subArrayRanges(vector<int>& nums) {
        ll res = 0;
        int l = 0, r = 0, n = nums.size();

        for(int i=0; i<n; i++){
            l = nums[i];
            r = nums[i];
            for(int j=i; j<n; j++){
                if(nums[j] > l)
                    l = nums[j];
                if(nums[j] < r)
                    r = nums[j];

                res += (l - r);
            }
        }

        return res;
    }
};