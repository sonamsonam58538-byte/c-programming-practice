#include <iostream>
using namespace std;
class shape{
    public:
    virtual double area()=0;// pure virtual funtion 
    virtual void drow(){

    }
    virtual ~shape(){

    }
};
class circle:public shape{
    private:
    double radius;
    public:
    circle(double r):radius(r){}
    double area()override
    {
        return 3.1416*radius*radius;
    }
    void drow()override{
        cout<<"circle area="<<area()<<endl;
    }

};
//how to make read only function in modern in c++
// makinfg an object of shap class should nort allow because it was ment to be a generic class .
//to ristrict the creation of the obeject of a class we should make as abstract class.
// In c++  hte abstract class help us to impliment absraction which means that only interface of a funtionality ,
//must we bisible and the comlex implimentation should be hidden .
// Making a abstract class 
//1. an abstract clas smust have one or more pure virtual funtion 
//2. it is prohibted to creat an object of an abstract class (pointer can be created).

//3. an abstract class should inheritaed and all the incompleate pure virtual function must be implimented .
//4. A child class that face to impliment even a single pure virtual function of the parent class, it also becomes an abstrsct class .    
int main(){
    shape s;
    shape *s=new circle(4.5);
    s->drow;
    return 0;
}