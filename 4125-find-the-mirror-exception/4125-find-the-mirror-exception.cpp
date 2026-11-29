class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int> mpp;
        for(int i=0; i<nums.size(); i++)
            mpp[nums[i]]++;

        for(auto i : mpp){
            string a = to_string(i.first);
            reverse(a.begin(), a.end());
            int b = stoi(a);

            if(!mpp[b])
                return i.first;
        }

        return -1;
    }
};