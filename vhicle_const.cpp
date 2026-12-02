#include <iostream>
using namespace std;
class Vehicle{
    public:
    
    protected:
    int speed;
    public:
    Vehicle(){
    cout<<"Vehicle constructor called"<<endl;
 }
};
class Car:public Vehicle{
    public:
    Car(){
        cout<<"Car constructor called"<<endl;
    }
    ~Car(){
        cout<<"Car destructor called"<<endl;
    }
};
/*vhicle constucted
 , car constructed , 
 cas distructed
 vehicle destructed*/