#define ll long long
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<ll> pre, suf;
        ll total_sum = 0, sum = 0, min_abs = INT_MAX;
        int n = nums.size(), idx = -1;

        for(int i=0; i<n; i++)
            total_sum += nums[i];

        for(int i=0; i<n-1; i++){
            sum += nums[i];
            total_sum -= nums[i];

            pre.push_back(sum / (i+1));
            suf.push_back(total_sum / (n-i-1));
        }

        sum += nums[n-1];
        pre.push_back(sum / n);
        suf.push_back(0);

        for(int i=0; i<n; i++){
            if(abs(pre[i] - suf[i]) < min_abs){
                min_abs = abs(pre[i] - suf[i]);
                idx = i;
            }
        }

        return idx;
    }
};