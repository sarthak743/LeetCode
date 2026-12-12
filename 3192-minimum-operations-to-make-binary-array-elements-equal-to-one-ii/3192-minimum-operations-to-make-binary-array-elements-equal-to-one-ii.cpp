//search for first 0 and 1 in alternating way

class Solution {
public:
    int minOperations(vector<int>& nums) {
        int i = 0, cnt = 0, zero = 0;
        while(i < nums.size()){
            if(nums[i] == zero){
                cnt++;
                zero = zero ? 0 : 1;
            }

            i++;
        }

        return cnt;
    }
};