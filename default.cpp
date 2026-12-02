#include <iostream>//default parameter
using namespace std;
double calculateBill(double amount){
    return amount+amount*0.18;
}
double calculateBill(double amount ,double gst){
    return amount+amount*(gst/100);
}
double calculateBill(double amount,double gst,double discount){
    //double discount_amount=amount-discount;
    return amount+amount*(gst/100)-discount;
}
int main(){
    cout<<"Bill with default gst: "<<calculateBill(1500)<<endl;
    cout<<"Bill with custom gst: "<<calculateBill(1000,12)<<endl;
    cout<<"Bill with custom gst and discount: "<<calculateBill(100,5,5)<<endl;
}
//Output
//Bill with default gst: 1770
//Bill with custom gst: 1120
//Bill with custom gst and discount: 100
//default parameter
double calculateBill(double amount,double gst=18,double discount=0){
    return amount+amount*(gst/100)-discount;
}