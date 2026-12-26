class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, bool> mpp;
        for(int i=0; i<bulbs.size(); i++)
            mpp[bulbs[i]] = false;

        for(int i=0; i<bulbs.size(); i++){
            if(mpp[bulbs[i]])
                mpp[bulbs[i]] = false;
            else
                mpp[bulbs[i]] = true;
        }

        vector<int> ans;
        for(auto i : mpp){
            if(i.second)
                ans.push_back(i.first);
        }

        return ans;
    }
};