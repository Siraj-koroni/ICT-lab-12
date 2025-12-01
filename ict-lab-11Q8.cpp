#include<iostream>


using namespace std;

class Area{
public:
void area(int side){
    double squareArea=side*side;
 cout<<"Area of Square: "<<squareArea<<endl;
}
void area(int width, int length){
    double reactArea=width*length;
    cout<<"Area of Reatangle: "<<reactArea<<endl;
}
void area(float radius){
    double circularArea=3.14*(radius*radius);
    cout<<"Area of Circle: "<<circularArea<<endl;
}

};
 int main(){
    Area A;
    A.area(45);
    A.area(12,3);
    A.area(13.4f);
    
 }