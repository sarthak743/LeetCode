class Cashier {
public:
    unordered_map<int, int> mpp;
    int x, d, a=0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0; i<products.size(); i++)
            mpp[products[i]] = prices[i];

        x = n, d = discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        a++;
        double res = 0;
        for(int i=0; i<product.size(); i++)
            res += (amount[i] * mpp[product[i]]);

        if(a%x == 0)
            res = res * ((100.0 - d) / 100);

        return res;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */