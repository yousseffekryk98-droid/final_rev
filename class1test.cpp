#include <iostream>
using namespace std;
calss car {
    public: 
    string carb;
    int year;
void display(){
    cout<<"the name of the car is "<<carb<<endl;
    cout<<"the year of the car is "<<year<<endl;
}
};
int main(){
car toyouta;
toyouta.carb="corolla";
toyouta.year=2020;
toyouta.display();
return 0;


}
}