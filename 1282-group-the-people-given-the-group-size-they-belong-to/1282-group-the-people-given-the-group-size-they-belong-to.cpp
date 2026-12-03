class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        unordered_map<int, vector<int>> mpp;
        for(int i=0; i<groupSizes.size(); i++)
            mpp[groupSizes[i]].push_back(i);

        vector<vector<int>> res;
        for(auto i : mpp){
            vector<int> temp;
            for(int j=0; j<i.second.size(); j++){
                temp.push_back(i.second[j]);

                if(temp.size() == i.first){
                    res.push_back(temp);
                    temp = {};
                }
            }
        }

        return res;
    }
};