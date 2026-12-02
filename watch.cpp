#include <iostream>
using namespace std;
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
};
int main(){
    SmartWatch s;
    s.brand="Apple";
    s.time="10:30 AM";
    s.steps=1000;
    s.showBrand();
    return 0;
}