class Cashier {
public:

    unordered_map<int,int> cost;
    int n;
    int disc;
    int cust;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        cust=0;
        this->n=n;
        disc=discount;
        for(int i=0;i<products.size();i++){
            cost[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cust++;

        double bill=0.0;
        for(int i=0;i<product.size();i++){
            bill+=cost[product[i]]*amount[i];
        }

        if(cust%n==0){
            return (bill*(100-disc))/100;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */