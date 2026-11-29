#define ll long long

class Solution {
public:
    const int mod = 1e9+7;

    //iteratively func for power 
    ll power(int a, int b){
        ll res = 1;
        ll base = a, exp = b;

        while(exp){
            if(exp%2)
                res = (res * base) % mod;

            base = (base * base) % mod;

            exp /= 2;
        }

        return res % mod;
    }

    int countValidStrings(int n, int k) {
        ll a = power(26, k) % mod;
        ll b = power(25, n-k) % mod;

        return a*b % mod;
    }
};