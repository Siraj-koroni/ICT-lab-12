#include<iostream>
using namespace std;

class Payment{
public:

      virtual void processPayment(){
        cout<<"Hello everyone"<<endl;
    }
};
class CreditCardPayment:public Payment{
 public:
  void processPayment() override{
    cout<<"Payment through Credit Card "<<endl;
  }
};
class CashPayment:public Payment{
public:
  void processPayment() override{
    cout<<"Payment through Cash "<<endl;
  }
};
class UPIPayment:public Payment{
public:
  void processPayment() override{
    cout<<"Payment through UPI "<<endl;
  }
};
int main(){
   
    Payment* p;

    p = new CreditCardPayment();
    p->processPayment();

    p = new CashPayment();
    p->processPayment();

    p = new UPIPayment();
    p->processPayment();

    return 0;
}
