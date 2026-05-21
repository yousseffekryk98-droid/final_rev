#include <iostream>
#include <string>
using namespace std;

// Abstract Base Class
class Person {
protected:
    string name;
    int    age;

public:
    Person(string n, int a) {
        name = n;
        age = a;
    }

    virtual void displayInfo()  = 0; // pure virtual
  
    ~Person() {
        cout << "[Destructor] Person \"" << name << "\" removed.\n";
    }

  void setName(string n) {
        name =n;
    }
    void   setAge(int a) {
        age =a;
    }

    string getName()  { 
        return name; 
    }
    int    getAge()   { 
        return age;
    }
};


class Employee : public Person {
private:
    double salary;
    int    employeeID;

public:
    Employee(string n, int a, int id, double sal) : Person(n, a) {
        salary = sal;
        employeeID = id;
    }

    double getSalary()      { 
        return salary; 
    }
    int    getEmployeeID()  { 
        return employeeID;
    }

    void setSalary(double s) {
        if (s >= 0)
            salary = s;
        else
            cout << "Error: Salary cannot be negative!\n";
    }

    // Method Overloading
    void applyRaise(double amount) {
        salary += amount;
        cout << name << "'s salary raised by $" << amount << "\n";
    }
    void applyRaise(int percent) {
        salary += salary * percent / 100.0;
        cout << name << "'s salary raised by " << percent << "%\n";
    }

    void displayInfo()  override {
        cout << "----------------------------" << endl;
        cout << "  [Employee]"<<endl;
        cout << "  Name   : " << name << endl;
        cout << "  Age    : " << age << endl;
        cout << "  ID     : " << employeeID << endl;
        cout << "  Salary : $" << salary << endl;
        cout << "----------------------------\n";
    }

    virtual void getRole()  { 
        cout<< "Employee";
    }

    ~Employee() {
        cout << "[Destructor] Employee \"" << name << "\" removed.\n";
    }
};


class Manager : public Employee {
private:
    string department;
    int    teamSize;

public:
    Manager(string n, int a, int id, double sal, string dept, int team) : Employee(n, a, id, sal) {
        department = dept;
        teamSize = team;
    
    }

    string getDepartment()  { 
        return department;
    }
    int    getTeamSize()    { 
        return teamSize; 
    }

    void displayInfo() override {
        cout << "============================\n";
        cout << "  [Manager]\n";
        cout << "  Name       : " << name << endl;
        cout << "  Age        : " << age << endl;
        cout << "  ID         : " << getEmployeeID() << endl;
        cout << "  Salary     : $" << getSalary() << endl;
        cout << "  Department : " << department << endl;
        cout << "  Team Size  : " << teamSize << endl;
        cout << "============================\n";
    }

    void conductMeeting()  {
        cout << name << " is conducting a meeting with "
            << teamSize << " team members in " << department << ".\n";
    }

    void getRole()  override {
        cout<< "Manager"; 
    }

    ~Manager()  {
        cout << "[Destructor] Manager \"" << name << "\" removed.\n";
    }
};


void printPersonInfo( Person* p) {
    p->displayInfo();
}


int main() {
   

    Employee emp1("Alice Johnson", 30, 1001, 5000.0);
    Employee emp2("Bob Smith", 25, 1002, 4200.0);
    Manager  mgr1("Carol White", 40, 2001, 9500.0, "Engineering", 8);

 //Encapsulation: Controlled Access 
    emp1.setSalary(5200.0);
    emp1.setSalary(-100.0);

   // Method Overloading 
    emp2.applyRaise(300.0);
    emp2.applyRaise(10);

// Runtime Polymorphism (Virtual Functions) 
    Person* p;
    p = &emp1;
    p->displayInfo();

    p = &emp2;
    p->displayInfo();

    p = &mgr1;
    p->displayInfo();


    cout << "\n========== Program Ends — Destructors Fire ==========\n";
    return 0;
}