// 1357. Apply Discount Every n Orders
class Cashier {
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) :
        _n(n), _discount(discount), _count(0)
    {
        for (int i=0; i<products.size(); i++) {
            _prices[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double res = 0;
        _count++;
        for (int i=0; i<product.size(); i++) {
            res += _prices[product[i]] * amount[i];
        }
        if (_count%_n == 0) {
            res -= res * _discount / 100;
        }
        return res;
    }

private:
    int _n;
    int _discount;
    int _count;
    unordered_map<int, int> _prices;
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
