#define ll long long
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), idx = -1;
        vector<ll> pre(n), suf(n);
        ll total_sum = 0, sum = 0, min_abs = INT_MAX;

        for(int i=0; i<n; i++)
            total_sum += nums[i];

        pre[n-1] = total_sum / n;
        suf[n-1] = 0;

        for(int i=0; i<n-1; i++){
            sum += nums[i];
            total_sum -= nums[i];

            pre[i] = sum / (i+1);
            suf[i] = total_sum / (n-i-1);

            if(abs(pre[i] - suf[i]) < min_abs){
                min_abs = abs(pre[i] - suf[i]);
                idx = i;
            }
        }

        if(abs(pre[n-1] - suf[n-1]) < min_abs)
            idx = n-1;

        return idx;
    }
};