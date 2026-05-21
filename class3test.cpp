#include <iostream>
using namespace std;
class student {
    string name;
    int age;
    int uniid;
    public:
    void modifiy_gpa(){
        cout<<"the gpa is modified"<<endl;
    };
    void display(){
        cout<<"the name of the student is "<<name<<endl;
        cout<<"the age of the student is "<<age<<endl;
        cout<<"the uniid of the student is "<<uniid<<endl;
    }
};
int main(){ 
student s1;
s1.name="alice";
s1.age=20;
s1.uniid=1234567890;
s1.modifiy_gpa();
s1.display();
return 0;

}