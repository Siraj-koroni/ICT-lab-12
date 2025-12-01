#include<iostream>
using namespace std;
class student{
    private:
    int studentID;
    string studName;
    int grade;

    public:
      student(int id,string name,int g){
        studentID=id;
        studName= name;
        grade=g;
      }
      void displayInfo(){
        cout<<"Student ID: "<<studentID<<endl;
        cout<<"Student Name: "<<studName<<endl;
        cout<<"Student ID: "<<grade<<endl;
      }
};
int main(){
    class student s1(23,"Habib",4);
    s1.displayInfo();


}