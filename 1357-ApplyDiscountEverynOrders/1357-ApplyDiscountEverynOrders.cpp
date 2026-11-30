// Last updated: 12/1/2026, 2:21:09 AM
1class Cashier {
2private:
3    unordered_map<int, int> price;
4    int n, discount;
5    int custom_id;
6
7public:
8    Cashier(int _n, int _d, vector<int>& products, vector<int>& prices)
9        : n(_n), discount(_d), custom_id(0) {
10        for (int i = 0; i < products.size(); ++i) {
11            price[products[i]] = prices[i];
12        }
13    }
14
15    double getBill(vector<int> product, vector<int> amount) {
16        ++custom_id;
17        double payment = 0;
18        for (int i = 0; i < product.size(); ++i) {
19            payment += price[product[i]] * amount[i];
20        }
21        if (custom_id % n == 0) {
22            payment -= payment * discount / 100;
23        }
24        return payment;
25    }
26};