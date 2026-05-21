#include <iostream>
using namespace std;
class person {
    string name;
    int age;
    // i wnat to add constructor to initialize the data members
    public:
    person(string n, int a){
        name=n;
        age=a;
    }
    void display(){
        cout<<"the name of the person is "<<name<<endl;
        cout<<"the age of the person is "<<age<<endl;
    }
};
int main(){ 
person p1("john", 30);
p1.display();
return 0;

}