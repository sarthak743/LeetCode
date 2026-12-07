class Solution {
public:
    int minimumBuckets(string hamsters) {
        int res = 0, n = hamsters.size();

        for(int i=0; i<n; i++){
            if(hamsters[i] == '.' || hamsters[i] == 'C')
                continue;

            if((i < n-1 && hamsters[i+1] == 'C') || (i > 0 && hamsters[i-1] == 'C'))
                continue;
            else if(i<n-1 && hamsters[i+1] == '.'){
                hamsters[i+1] = 'C';
                res++;
            }
            else if(i>0 && hamsters[i-1] == '.')
                res++;
            else
                return -1;
        }

        return res;
    }
};