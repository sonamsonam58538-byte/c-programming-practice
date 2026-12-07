#include <iostream>
using namespace std;
class Rectangle{
    protected:
    int length,breadth;
    public:
    Rectangle(int l,int b):length(l),breadth(b){
    }
    void ShowRectangle(){
        cout<<"Rectangle:["<<length<<","<<breadth<<"] "<<endl;
    }
/* using initiialiser list inable us to keep
 repeated names between local and member variables .*/

};
class Cuboid:public Rectangle{
    protected:
    int height;
    public:
    Cuboid(int l,int b, int h):Rectangle(l,b),height(h){
    }
    void ShowCuboid(){
        cout<<"Cuboid:["<<length<<","<<breadth<<","<<height<<"] "<<endl;

    }
};
int main(){
    Cuboid c(10,5,3);
    c.ShowRectangle();
    c.ShowCuboid();
    return 0;
}

