#include<iostream>
#include <string>
#include <stdexcept>

using namespace std;
class Employee {
    protected:
   int employeeID;
   double salary;
   public:
    Employee(int id,float sal){
        employeeID=id;
        salary=sal;
    }
};
 class PartTimeEmployee: protected Employee{
    public:
    PartTimeEmployee(int id,float hourlyRate):Employee(id,hourlyRate){

    }
    double calSalary(int hourWork){
      return salary*hourWork;
    }
    void display(int hour){
        cout<<"Employee ID:"<<employeeID<<endl;
        cout<<"Employee salary:"<<calSalary(hour)<<endl;
    }
 };
int main(){
  PartTimeEmployee E1(0160,45);
  E1.display(8);
}