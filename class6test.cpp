#include <iostream>
using namespace std;
class reactangle { 
    private : 
    float l;
    float width;
    public:
    void set_l(float len){
        if (len>=0){
            l=len;
            else{
                cout<<"invalid l"<<endl;
            }
    void set_width(float w){
        width=w;
        }
 float get l(){
        return l;
    }
    float get width(){
        return width;
    }       
    float area(){
        return l*width;
        }
    }
int main(){
reactangle r1;
r1.set_l(5.0);
r1.set_width(3.0);
cout<<"the area of the reactangle is "<<r1.area()<<endl;
return 0;
}
           
    }