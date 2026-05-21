#include <iostream>
using namespace std;
class rectangele {
    private:
    float lenght;
    float width;
    public:
    void set_lenght(){
        cout<<"enter the lenght of the rectangle: ";
        cin>>lenght;
    }
    void set_width(){
        cout<<"enter the width of the rectangle: ";
        cin>>width;
    }
    void input(){
        set_lenght();
        set_width();
    }
    float area(){
        return lenght*width;
    }
    float perimeter(){
        return 2*(lenght+width);
    }
    void display(){
        cout<<"the area of the rectangle is "<<area()<<endl;
        cout<<"the perimeter of the rectangle is "<<perimeter()<<endl;
    }
};
int main(){
rectangele r1;
r1.input();
r1.display();
return 0;
    }
