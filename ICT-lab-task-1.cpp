#include<iostream>
using namespace std;
class BankAccount
{

public:
    string name;
    int intialBalance;
    BankAccount(string x,int y);
    void display() {
        cout << "Name: " << name 
             << ", Initial Balance: " << intialBalance << endl;
    }
};

BankAccount::BankAccount(string x,int y)
{
    name=x;
    intialBalance=y;
}




int main(){
 BankAccount Obj1("BMW",  1999);
 cout<<"Final output:"<<endl;
 Obj1.display();
}