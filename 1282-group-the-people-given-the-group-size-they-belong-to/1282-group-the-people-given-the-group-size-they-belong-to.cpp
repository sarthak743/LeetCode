//append that temp vector while mapping values
//while mapping if a vector reaches size of that value append it to res
//and reset it by '.clear()'

class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        unordered_map<int, vector<int>> mpp;
        vector<vector<int>> res;

        for(int i=0; i<groupSizes.size(); i++){
            mpp[groupSizes[i]].push_back(i);

            if(mpp[groupSizes[i]].size() == groupSizes[i]){
                res.push_back(mpp[groupSizes[i]]);
                mpp[groupSizes[i]].clear();     //resets whole temp array
            }
        }

        return res;
    }
};