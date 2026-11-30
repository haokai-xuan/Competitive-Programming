class Cashier {
    int n;
    int discount;
    vector<int> prices;
    unordered_map<int, int> idToPriceId;
    int currCustomer = 0;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount), prices(prices) {
        for (int i = 0; i < products.size(); i++) {
            idToPriceId[products[i]] = i;
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double total = 0;
        for (int i = 0; i < product.size(); i++) {
            total += amount[i] * prices[idToPriceId[product[i]]];
        }
        currCustomer++;
        return currCustomer % n == 0 ? total * (100 - discount) / 100 : total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */