class Cashier {
    int n;
    int discount;
    int customers = 0;
    unordered_map<int, int> price;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
        : n(n), discount(discount) {
        price.reserve(products.size());
        for (int i = 0; i < static_cast<int>(products.size()); ++i) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(const vector<int>& product, const vector<int>& amount) {
        ++customers;
        long long bill = 0;
        for (int i = 0; i < static_cast<int>(product.size()); ++i) {
            bill += 1LL * price[product[i]] * amount[i];
        }
        if (customers % n == 0) {
            return bill * (100.0 - discount) / 100.0;
        }
        return static_cast<double>(bill);
    }
};
/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */