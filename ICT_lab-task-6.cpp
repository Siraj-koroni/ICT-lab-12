
#include <iostream>
#include <string>
using namespace std;

class product {
protected:
    int price;
    string brand;

public:
    product(int p = 0, string b = "") {   
        price = p;
        brand = b;
    }
};

class DiscountedProduct : protected product {
public:
   
    DiscountedProduct(int p, string b) : product(p, b) {}

    
    void applyDiscount(float percent) {
        cout << "Original Price: " << price << endl;
        price = price - (price * percent / 100.0f);
        cout << "Price after " << percent << "% discount: " << price << endl;
    }

   
    void showBrand() {
        cout << "Brand: " << brand << endl;
    }
};

int main() {
    DiscountedProduct dp(1000, "Samsung");

    cout << "Access via DiscountedProduct object:" << endl;
    dp.showBrand();
    dp.applyDiscount(20);  

    return 0;
}
