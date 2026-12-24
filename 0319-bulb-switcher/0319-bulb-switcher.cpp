//perfect square remains turned on

class Solution {
public:
    int bulbSwitch(int n) {
        int res=0;
        for(int i=1; i<=n; i++){
            int a = sqrt(i);
            if(a*a == i)
                res++;
        }

        return res;
    }
};