//using string as stack

class Solution {
public:
    bool helper(char a, char b){
        if((a == 'a' && b == 'z') || (a == 'z' && b == 'a') || (abs(a - b)) == 1)
            return true;
            
        return false;
    }

    string resultingString(string s) {
        string res = "";
        for(int i=0; i<s.size(); i++){
            if(!res.size())
                res += s[i];
            else if(helper(s[i], res.back()))
                res.pop_back();
            else
                res += s[i];
        }

        return res;
    }
};