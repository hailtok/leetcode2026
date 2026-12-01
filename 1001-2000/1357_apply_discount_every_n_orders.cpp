// Problem 1357: Apply Discount Every n Orders
// Difficulty: Medium
// Language: cpp
// URL: https://leetcode.com/problems/apply-discount-every-n-orders/

class Cashier {
private:
    int freq,custo;
    double dis;
    unordered_map<int,int>umap;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        custo=0;
        freq=n;
        dis=(double)(100-discount)/100;
        for(int i=0;i<products.size();++i){
            umap[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        ++custo;
        double total=0;
        for(int i=0;i<product.size();++i){
            total+=umap[product[i]]*amount[i];
        }
        if(custo%freq==0){
            total*=dis;
        }
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */