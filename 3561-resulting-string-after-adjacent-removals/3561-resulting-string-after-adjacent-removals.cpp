class Solution {
public:
    bool helper(char a, char b){
        if((a == 'a' && b == 'z') || (a == 'z' && b == 'a') || (abs(a - b)) == 1)
            return true;
            
        return false;
    }

    string resultingString(string s) {
        stack<char> st;
        for(int i=0; i<s.size(); i++){
            if(st.empty())
                st.push(s[i]);
            else if(helper(s[i], st.top()))
                st.pop();
            else
                st.push(s[i]);
        }

        string res;
        while(!st.empty()){
            res += st.top();
            st.pop();
        }            

        reverse(res.begin(), res.end());
        return res;
    }
};