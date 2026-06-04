#include <iostream>
using namespace std;

double area(double radius);
double area(double length, double breadth);
double area(double base, double height, char shape);

int main(){

    while(true){
        cout<<"1. Circle"<<endl<<"2. Rectangle"<<endl<<"3. Triangle"<<endl<<"4. Exit"<<endl;
        cout<<"Enter you choise: ";
        int option; cin>>option;
        
        switch(option){

            case 1: 
                cout<<"Enter radius: ";
                double rad; cin>>rad;
                if(rad<=0){
                    cout<<"Error: Radius must be a positive number."<<endl;
                }else{
                    cout<<"Area of circle: "<<area(rad)<<endl;
                }
                break;

            case 2: 
                cout<<"Enter lenght: ";
                double l; cin>>l;
                cout<<"Enter breadth: ";
                double b; cin>>b;
                if(l<=0 && b<=0){
                    cout<<"Error: Lenght and Breadth must be a positive number."<<endl;
                }else{
                    cout<<"Area of rectangle: "<<area(l, b)<<endl;
                } 
                break;

            case 3: 
                cout<<"Enter base: ";
                double base; cin>>base;
                cout<<"Enter height: ";
                double height; cin>>height;
                if(base<=0 && height<=0){
                    cout<<"Error: Base and Height must be a positive number."<<endl;
                }else{
                    cout<<"Area of Triangle: "<<area(base, height, 'T')<<endl;
                } 
                break;

            case 4: 
                cout<<"Bye, program terminated";
                exit(0);

            default: cout<<"invalid input !!!";

        }
    }
}

double area(double radius)
{
    return 3.14*radius*radius;
}

double area(double length, double breadth)
{
    return length*breadth;
}

double area(double base, double height, char shape)
{
    return (base*height)/2;
}
