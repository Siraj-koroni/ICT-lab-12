#include<iostream>


using namespace std;

class Printer{
public:
void printInfo(string name){
 cout<<"Name: "<<name<<endl;
}
void printInfo(string name,int age){
 cout<<"Name: "<<name<<" \tAge"<<age<<endl;
}
void printInfo(string name,int age,string city){
 cout<<"Name: "<<name<<" \tAge: "<<age<<"\t City: "<<city<<endl;
}

};
 int main(){
    Printer p;
    p.printInfo("Siraj");
    p.printInfo("koroni",18);
    p.printInfo("Kerisi",90,"skardu");
 }