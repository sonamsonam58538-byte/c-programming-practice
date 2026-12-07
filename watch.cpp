#include <iostream>
using namespace std;//multiple inheritance is a feature of C++ where a class can inherit from more than one base class. This allows the derived class to combine the properties and behaviors of multiple base classes, enabling more complex and flexible designs. However, it can also introduce challenges such as ambiguity and increased complexity in the class hierarchy.
class Watch{
    public:
    string time;
    void showTime (){
        cout<<"Time:"<<time<<endl;
    }
};
class FitnessTraker{
    public:
    int steps;
    void showSteps(){
        cout<<"Steps:"<<steps<<endl;
    }
};
class SmartWatch:public Watch,public FitnessTraker{
    public:
    string brand;
    void showBrand(){
        cout<<"Brand:"<<brand<<endl;
        showTime();
        showSteps();
    }
    void showDashboard(){
        showBrand();
    }
};
int main(){
    SmartWatch s;
    s.time="10:30"; 
    s.steps=1000;
    s.brand="Apple";
    s.showBrand();
    s.showDashboard();
    return 0;
}