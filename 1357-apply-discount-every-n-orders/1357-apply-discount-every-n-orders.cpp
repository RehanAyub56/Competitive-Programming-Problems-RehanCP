class Cashier {
public:
    int d;
    unordered_map<int,int>mp;
    int customer;
    int k;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {  
        d=discount;
        customer=n;
        k=0;
        int s=products.size();
        for(int i=0;i<s;i++){
            mp[products[i]]=prices[i];
        }
        
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        
        double bill=0;
        int n=product.size();
        for(int i=0;i<n;i++){
            bill+=(mp[product[i]]*amount[i]);
        }
        k++;
        if(k%customer==0)
        bill=bill*((100.0-d)/100.0),k=0;

        return bill;


    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */