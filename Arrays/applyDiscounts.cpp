// Problem: Apply discounts on every n order
// Difficulty: Medium
// Approach: simple iteration and computaion
//platform: Leetcode
// Time: O(n)
// Space: O(n)

class Cashier {
public:
    int n;
    int discount;
    int cust=0;
    unordered_map<int,int>mp;
    vector<int>products,prices;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;

        for(int i=0;i<products.size();i++){
            mp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        
        double total=0;
                cust++;
        for(int i=0;i<product.size();i++){
            total += (mp[product[i]]*amount[i]);
        }

        if(cust==n){
            total *= ((100.0-discount)/100.0);
            cust=0;
        }
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */