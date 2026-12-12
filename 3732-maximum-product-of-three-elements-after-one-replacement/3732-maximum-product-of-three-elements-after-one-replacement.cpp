#define ll long long

class Solution {
public:
    ll maxProduct(vector<int>& nums) {
        ll high = INT_MIN, sechigh = INT_MIN;
        for(int i=0; i<nums.size(); i++){
            if(abs(nums[i]) >= high){
                sechigh = high;
                high = abs(nums[i]);
            }
                
            else if(abs(nums[i]) > sechigh)
                sechigh = abs(nums[i]);
        }

        return sechigh * high * 1e5;
    }
};