// cafteria mangment system unibite 
#include <iostream>
using namespace std;
class cafteria{
    private : 
    string name;
    int id;
    public:
    void set_name : id(string n, int i){
        name=n;
        id=i;
    }
    void set_name(string n){
        name=n;
        cin>> name;
    }
    void set_id(int i){
        id=i;
        cin>> id;}
    void display(){
        cout<<"the name of the cafteria is "<<name<<endl;
        cout<<"the id of the cafteria is "<<id<<endl;
    }
};
int main(){
cafteria c1;
c1.set_name("unibite", 12345);
c1.display();
return 0;

}